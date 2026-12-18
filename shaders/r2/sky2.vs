#include "common.h"

struct vi
{
	float4 p   : POSITION;
	float4 c   : COLOR0;
	float3 tc0 : TEXCOORD0;
	float3 tc1 : TEXCOORD1;
};

struct vf
{
	float4 hpos : POSITION;
	float4 c    : COLOR0;
	float3 tc0  : TEXCOORD0;
	float3 tc1  : TEXCOORD1;
};

vf main(vi v)
{
	vf o;

	o.hpos = mul(m_WVP, v.p); // Transform from world coords
	o.tc0  = v.tc0;
	o.tc1  = v.tc1;

#ifdef USE_VTF
	// Explicit mip level 0.0 in .w component
	float scale = tex2Dlod(s_tonemap, float4(0.5, 0.5, 0.0, 0.0)).x;
	o.c = float4(v.c.rgb * (scale * 2.0), v.c.a);
#else
	o.c = v.c;
#endif

	return o;
}
