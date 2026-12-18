function normal(shader, t_base, t_second, t_detail)
	shader:begin("clouds", "clouds")
		:fog(false)
		:zb(true, false)
		:sorting(3, true)
		:blend(true, blend.srcalpha, blend.invsrcalpha)
	-- Trilinear filtering is visually identical to anisotropic for soft clouds while saving texture bandwidth
	shader:sampler("s_clouds0") :texture("null") :wrap() :f_linear()
	shader:sampler("s_clouds1") :texture("null") :wrap() :f_linear()
	shader:sampler("s_tonemap") :texture("$user$tonemap")
end
