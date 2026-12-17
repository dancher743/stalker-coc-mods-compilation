#include "common.h"

struct av 
{
	float4 	pos		: POSITION;	// (float,float,float,1)
	float4 	nc		: NORMAL;	// (float,float,float,clr)
	float4 	misc	: TEXCOORD0;	// (u(Q),v(Q),frac,???)
};

uniform float3x4	m_xform;
uniform float4 		consts;		// {1/quant,1/quant,???,???}
uniform float4		c_bias;		// + color
uniform float4		c_scale;	// * color
uniform float2 		c_sun;		// x=*, y=+

vf_point main (av v)
{
	vf_point	o;

	// Transform to world coords
	float3 	pos	= mul	(m_xform, v.pos);

	// 
	float4 	f_pos 	= float4(pos,1);	//float4		(pos.x+result.x, pos.y, pos.z+result.y, 1);
	float3 	f_N 	= normalize 	(mul (m_xform,  unpack_normal(v.nc)));

	// Final xform
	o.hpos		= mul		(m_VP, f_pos);
	o.tc0		= (v.misc * consts).xy;
	o.color		= calc_point 	(o.tc1,o.tc2,f_pos,f_N);

	return o;
}
