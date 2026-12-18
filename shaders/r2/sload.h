#ifndef SLOAD_H
#define SLOAD_H

#include "common.h"

//////////////////////////////////////////////////////////////////////////////////////////
// Bumped surface loader
//////////////////////////////////////////////////////////////////////////////////////////
struct surface_bumped
{
	float4 base;
	float3 normal;
	float  gloss;
	float  height;
};

float4 tbase(float2 tc)
{
	return tex2D(s_base, tc);
}

#if defined(ALLOW_STEEPPARALLAX) && defined(USE_STEEPPARALLAX)

static const float fParallaxStartFade = 8.0f;
static const float fParallaxStopFade  = 12.0f;

void UpdateTC(inout p_bumped I)
{
	[branch]
	if (I.position.z < fParallaxStopFade)
	{
		const float maxSamples      = 25.0;
		const float minSamples      = 5.0;
		const float fParallaxOffset = -0.013;

		float3 eye = mul(float3x3(I.M1.x, I.M2.x, I.M3.x,
		                          I.M1.y, I.M2.y, I.M3.y,
		                          I.M1.z, I.M2.z, I.M3.z), -I.position.xyz);

		eye   = normalize(eye);
		eye.z = saturate(eye.z);

		// Calculate number of steps
		float  nNumSteps         = lerp(maxSamples, minSamples, eye.z);
		float  fStepSize         = 1.0 / nNumSteps;
		float2 vDelta            = eye.xy * (fParallaxOffset * 1.2);
		float2 vTexOffsetPerStep = fStepSize * vDelta;

		// Prepare start data for cycle
		float2 vTexCurrentOffset = I.tcdh;
		float  fCurrHeight       = 0.0;
		float  fCurrentBound     = 1.0;

		[loop]
		for (; fCurrHeight < fCurrentBound; fCurrentBound -= fStepSize)
		{
			vTexCurrentOffset += vTexOffsetPerStep;
			fCurrHeight = tex2Dlod(s_bumpX, float4(vTexCurrentOffset, 0, 0)).a;
		}

		// Reconstruct previous step's data using explicit LOD 0 (avoids gradient warning and float3 truncation)
		vTexCurrentOffset -= vTexOffsetPerStep;
		float fPrevHeight = tex2Dlod(s_bumpX, float4(vTexCurrentOffset, 0, 0)).a;

		// Smooth tc position between current and previous step
		float fDelta2              = (fCurrentBound + fStepSize) - fPrevHeight;
		float fDelta1              = fCurrentBound - fCurrHeight;
		float fParallaxDenominator = fDelta2 - fDelta1;
		float fParallaxAmount      = 1.0;

		if (abs(fParallaxDenominator) > 1e-5)
			fParallaxAmount = (fCurrentBound * fDelta2 - (fCurrentBound + fStepSize) * fDelta1) / fParallaxDenominator;

		float  fParallaxFade   = 1.0 - smoothstep(fParallaxStartFade, fParallaxStopFade, I.position.z);
		float2 vParallaxOffset = vDelta * ((1.0 - fParallaxAmount) * fParallaxFade);
		float2 vTexCoord       = I.tcdh + vParallaxOffset;

		// Output the result
		I.tcdh = vTexCoord;

#if defined(USE_TDETAIL)
		I.tcdbump = vTexCoord * dt_params;
#endif
	}
}

#elif defined(USE_PARALLAX) || defined(USE_STEEPPARALLAX)

void UpdateTC(inout p_bumped I)
{
	float3 eye = mul(float3x3(I.M1.x, I.M2.x, I.M3.x,
	                          I.M1.y, I.M2.y, I.M3.y,
	                          I.M1.z, I.M2.z, I.M3.z), -I.position.xyz);

	float  height = tex2D(s_bumpX, I.tcdh).w;
	height        = height * parallax.x + parallax.y;
	float2 new_tc = I.tcdh + height * normalize(eye).xy;

	// Output the result
	I.tcdh.xy = new_tc;

#if defined(USE_TDETAIL)
	I.tcdbump = new_tc * dt_params;
#endif
}

#else // USE_PARALLAX

void UpdateTC(inout p_bumped I)
{
}

#endif // USE_PARALLAX

surface_bumped sload_i(p_bumped I)
{
	surface_bumped S;

	UpdateTC(I); // All kinds of parallax are applied here.

	float4 Nu  = tex2D(s_bump, I.tcdh);  // IN: normal.gloss
	float4 NuE = tex2D(s_bumpX, I.tcdh); // IN: normal_error.height

	S.base   = tbase(I.tcdh);               // IN: rgb.a
	S.normal = Nu.wzy + (NuE.xyz - 1.0);    // (Nu.wzyx - .5) + (E - .5)
	S.gloss  = Nu.x * Nu.x;
	S.height = NuE.z;

#ifdef USE_TDETAIL
#ifdef USE_TDETAIL_BUMP
	float4 NDetail  = tex2D(s_detailBump, I.tcdbump);
	float4 NDetailX = tex2D(s_detailBumpX, I.tcdbump);
	S.gloss        += NDetail.x * 0.2;
	S.normal       += NDetail.wzy + NDetailX.xyz - 1.0;

	float4 detail = tex2D(s_detail, I.tcdbump);
	S.base.rgb    = S.base.rgb * detail.rgb * 2.0;
#else // USE_TDETAIL_BUMP
	float4 detail = tex2D(s_detail, I.tcdbump);
	S.base.rgb    = S.base.rgb * detail.rgb * 2.0;
	S.gloss      += detail.w * 0.2;
#endif // USE_TDETAIL_BUMP
#endif

	return S;
}

surface_bumped sload(p_bumped I)
{
	return sload_i(I);
}

#endif
