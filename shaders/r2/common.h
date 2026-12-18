#ifndef COMMON_H
#define COMMON_H

// #define USE_SUPER_SPECULAR

#include "shared\common.h"
//////////////////////////////////////////////////////////////////////////////////////////
// *** options

// #define DBG_TEST_NMAP
// #define DBG_TEST_NMAP_SPEC
// #define DBG_TEST_SPEC
// #define DBG_TEST_LIGHT
// #define DBG_TEST_LIGHT_SPEC

// #define USE_GAMMA_22
// #define USE_SJITTER
// #define USE_SUNFILTER
// #define USE_FETCH4
// #define USE_MBLUR                //- HW-options defined
// #define USE_HWSMAP               //- HW-options defined

// #define USE_HWSMAP_PCF           //- nVidia GF3+, R600+

// #define USE_BRANCHING            //- HW-options defined
// #define USE_VTF                  //- HW-options defined, VertexTextureFetch
// #define FP16_FILTER              //- HW-options defined
// #define FP16_BLEND               //- HW-options defined
//
// #define USE_PARALLAX             //- shader defined
// #define USE_TDETAIL              //- shader defined
// #define USE_LM_HEMI              //- shader defined
// #define USE_DISTORT              //- shader defined
#define USE_SUNMASK                 //- shader defined
// #define DBG_TMAPPING
//////////////////////////////////////////////////////////////////////////////////////////
#ifndef SMAP_size
#define SMAP_size 4096
#endif
#define PARALLAX_H 0.02
#define parallax float2(PARALLAX_H, -PARALLAX_H * 0.5)

#ifdef USE_R2_STATIC_SUN
#  define xmaterial float(0.25)
#else
#  define xmaterial float(L_material.w)
#endif
//////////////////////////////////////////////////////////////////////////////////////////
uniform float4 hemi_cube_pos_faces;
uniform float4 hemi_cube_neg_faces;
uniform float4 L_material;          // 0,0,0,mid
uniform float4 Ldynamic_color;      // dynamic light color (rgb1) - spot/point
uniform float4 Ldynamic_pos;        // dynamic light pos+1/range(w) - spot/point
uniform float4 Ldynamic_dir;        // dynamic light direction - sun

uniform float4 J_direct[6];
uniform float4 J_spot[6];

float calc_fogging(float4 w_pos)
{
	return dot(w_pos, fog_plane);
}

float2 calc_detail(float3 w_pos)
{
	float3 dt_delta = w_pos - eye_position;
	// Use free saturate() instruction modifier instead of min(dtl, 1)
	float  dtl      = saturate(dot(dt_delta, dt_delta) * (dt_params.w * dt_params.w));
	float  dt_mul   = 1.0 - dtl;  // dt* [1 .. 0]
	float  dt_add   = 0.5 * dtl;  // dt+ [0 .. 0.5]
	return float2(dt_mul, dt_add);
}

float3 calc_reflection(float3 pos_w, float3 norm_w)
{
	return reflect(normalize(pos_w - eye_position), norm_w);
}

float3 calc_sun_r1(float3 norm_w)
{
	return L_sun_color.rgb * saturate(dot(norm_w, -L_sun_dir_w.xyz));
}

float3 calc_model_hemi_r1(float3 norm_w)
{
	return max(0.0, norm_w.y) * L_hemi_color.rgb;
}

float3 calc_model_lq_lighting(float3 norm_w)
{
	return L_material.x * calc_model_hemi_r1(norm_w) + L_ambient.rgb + L_material.y * calc_sun_r1(norm_w);
}

//////////////////////////////////////////////////////////////////////////////////////////
struct v_static
{
	float4 P     : POSITION;  // (float,float,float,1)
	float4 Nh    : NORMAL;    // (nx,ny,nz,hemi occlusion)
	float4 T     : TANGENT;   // tangent
	float4 B     : BINORMAL;  // binormal
	float2 tc    : TEXCOORD0; // (u,v)
	float2 lmh   : TEXCOORD1; // (lmu,lmv)
	float4 color : COLOR0;    // (r,g,b,dir-occlusion)
};

struct v_tree
{
	float4 P  : POSITION;  // (float,float,float,1)
	float4 Nh : NORMAL;    // (nx,ny,nz)
	float3 T  : TANGENT;   // tangent
	float3 B  : BINORMAL;  // binormal
	float4 tc : TEXCOORD0; // (u,v,frac,???)
};

struct v_model
{
	float4 P  : POSITION;  // (float,float,float,1)
	float3 N  : NORMAL;    // (nx,ny,nz)
	float3 T  : TANGENT;   // (nx,ny,nz)
	float3 B  : BINORMAL;  // (nx,ny,nz)
	float2 tc : TEXCOORD0; // (u,v)
};

struct v_detail
{
	float4 pos  : POSITION;  // (float,float,float,1)
	int4   misc : TEXCOORD0; // (u(Q),v(Q),frac,matrix-id)
};

#ifdef USE_HWSMAP
struct v_shadow_direct_aref
{
	float4 hpos : POSITION;  // Clip-space position (for rasterization)
	float2 tc0  : TEXCOORD1; // Diffuse map for aref
};
struct v_shadow_direct
{
	float4 hpos : POSITION; // Clip-space position (for rasterization)
};
#else
struct v_shadow_direct_aref
{
	float4 hpos  : POSITION;  // Clip-space position (for rasterization)
	float  depth : TEXCOORD0; // Depth
	float2 tc0   : TEXCOORD1; // Diffuse map for aref
};
struct v_shadow_direct
{
	float4 hpos  : POSITION;  // Clip-space position (for rasterization)
	float  depth : TEXCOORD0; // Depth
};
#endif

//////////////////////////////////////////////////////////////////////////////////////////
struct p_bumped
{
	float4 hpos : POSITION;
#if defined(USE_R2_STATIC_SUN) && !defined(USE_LM_HEMI)
	float4 tcdh : TEXCOORD0; // Texture coordinates, w=sun_occlusion
#else
	float2 tcdh : TEXCOORD0; // Texture coordinates
#endif
	float4 position : TEXCOORD1; // position + hemi
	float3 M1       : TEXCOORD2; // nmap 2 eye - 1
	float3 M2       : TEXCOORD3; // nmap 2 eye - 2
	float3 M3       : TEXCOORD4; // nmap 2 eye - 3
#ifdef USE_TDETAIL
	float2 tcdbump  : TEXCOORD5; // d-bump
	#ifdef USE_LM_HEMI
	float2 lmh      : TEXCOORD6; // lm-hemi
	#endif
#else
	#ifdef USE_LM_HEMI
	float2 lmh      : TEXCOORD5; // lm-hemi
	#endif
#endif
};

//////////////////////////////////////////////////////////////////////////////////////////
struct p_flat
{
	float4 hpos : POSITION;
#if defined(USE_R2_STATIC_SUN) && !defined(USE_LM_HEMI)
	float4 tcdh : TEXCOORD0; // Texture coordinates, w=sun_occlusion
#else
	float2 tcdh : TEXCOORD0; // Texture coordinates
#endif
	float4 position : TEXCOORD1; // position + hemi
	float3 N        : TEXCOORD2; // Eye-space normal (for lighting)
#ifdef USE_TDETAIL
	float2 tcdbump  : TEXCOORD3; // d-bump
	#ifdef USE_LM_HEMI
	float2 lmh      : TEXCOORD4; // lm-hemi
	#endif
#else
	#ifdef USE_LM_HEMI
	float2 lmh      : TEXCOORD3; // lm-hemi
	#endif
#endif
};

//////////////////////////////////////////////////////////////////////////////////////////
struct f_deffer
{
	float4 position : COLOR0; // px,py,pz, m-id
	float4 Ne       : COLOR1; // nx,ny,nz, hemi
	float4 C        : COLOR2; // r, g, b, gloss
};

//////////////////////////////////////////////////////////////////////////////////////////
struct p_screen
{
	float4 hpos : POSITION;
	float2 tc0  : TEXCOORD0; // Texture coordinates (for sampling maps)
};

//////////////////////////////////////////////////////////////////////////////////////////
// Geometry phase / deferring
uniform sampler2D s_base;
uniform sampler2D s_bump;
uniform sampler2D s_bumpX;
uniform sampler2D s_detail;
uniform sampler2D s_detailBump;
uniform sampler2D s_detailBumpX; // Error for bump detail
uniform sampler2D s_bumpD;
uniform sampler2D s_hemi;

uniform sampler2D s_mask;

uniform sampler2D s_dt_r;
uniform sampler2D s_dt_g;
uniform sampler2D s_dt_b;
uniform sampler2D s_dt_a;

uniform sampler2D s_dn_r;
uniform sampler2D s_dn_g;
uniform sampler2D s_dn_b;
uniform sampler2D s_dn_a;

//////////////////////////////////////////////////////////////////////////////////////////
// Lighting/shadowing phase
uniform sampler2D s_depth;
uniform sampler2D s_position;
uniform sampler2D s_normal;
uniform sampler   s_lmap;      // 2D/cube projector lightmap
uniform sampler3D s_material;
uniform sampler1D s_attenuate;

//////////////////////////////////////////////////////////////////////////////////////////
// Combine phase
uniform sampler2D s_diffuse;     // rgb.a = diffuse.gloss
uniform sampler2D s_accumulator; // rgb.a = diffuse.specular
uniform sampler2D s_generic;
uniform sampler2D s_bloom;
uniform sampler   s_image;       // used in various post-processing
uniform sampler2D s_tonemap;     // actually MiddleGray / exp(Lw + eps)

//////////////////////////////////////////////////////////////////////////////////////////
// Defines
#define def_gloss      float(8.0 / 255.0)
#define def_aref       float(128.0 / 255.0)
#define def_dbumph     float(0.333)
#define def_virtualh   float(0.05)  // 5cm
#define def_distort    float(0.05)  // we get -0.5 .. 0.5 range, this is -512 .. 512 for 1024, so scale it
#define def_hdr        float(8.0)   // high luminance range
#define def_hdr_clip   float(0.75)
#define def_lum_hrange float(0.5)   // high luminance range

//////////////////////////////////////////////////////////////////////////////////////////
#define LUMINANCE_VECTOR float3(0.3f, 0.48f, 0.22f)

void tonemap(out float4 low, out float4 high, float3 rgb, float scale)
{
	rgb = rgb * scale;

#ifdef USE_GAMMA_22
	low = float4(sqrt(rgb.xyz), 0.0);
#else
	low = float4(rgb, 0.0);
#endif
	high = float4(rgb - def_lum_hrange, dot(min(rgb, def_lum_hrange), LUMINANCE_VECTOR));
}

float4 combine_bloom(float3 low, float4 high)
{
	return float4(low + high.rgb, 1.0);
}

float3 v_hemi(float3 n)
{
	return L_hemi_color.rgb * (0.5f + 0.5f * n.y);
}

float3 v_hemi_wrap(float3 n, float w)
{
	return L_hemi_color.rgb * (w + (1.0 - w) * n.y);
}

float3 v_sun(float3 n)
{
	return L_sun_color.rgb * dot(n, -L_sun_dir_w.xyz);
}

float3 v_sun_wrap(float3 n, float w)
{
	return L_sun_color.rgb * (w + (1.0 - w) * dot(n, -L_sun_dir_w.xyz));
}

float3 p_hemi(float2 tc)
{
	float4 t_lmh = tex2D(s_hemi, tc);
	return t_lmh.aaa;
}

float get_hemi(float4 lmh)
{
	return lmh.a;
}

float get_sun(float4 lmh)
{
	return lmh.g;
}

// Contrast function
float Contrast(float Input, float ContrastPower)
{
	bool  IsAboveHalf = Input > 0.5;
	float ToRaise     = saturate(2.0 * (IsAboveHalf ? 1.0 - Input : Input));
	float Output      = 0.5 * pow(ToRaise, ContrastPower);
	return IsAboveHalf ? 1.0 - Output : Output;
}

#define FXPS technique _render{pass _code{PixelShader=compile ps_3_0 main();}}
#define FXVS technique _render{pass _code{VertexShader=compile vs_3_0 main();}}

#endif
