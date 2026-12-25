# JoyGPU rev3 clock-domain crossings (rev3 step 7). Clocks: kclk / vclk (u_mmcm_v, related 2:1, fully timed against each other),
# pclk / sclk (u_mmcm, video). The only vclk <-> pclk paths are defined handshakes (scan_regbridge, scan_swap, frame pulse in
# JoyGpuPerfEvents): every bit is double-synchronized or quasi-static while the handshake holds it, so the paths get a datapath-only
# max delay of one fast-clock period instead of being timed as related clocks (both MMCMs derive from sysclk).
set vck [get_clocks -of_objects [get_pins u_mmcm_v/CLKOUT1]]
set kck [get_clocks -of_objects [get_pins u_mmcm_v/CLKOUT0]]
set pck [get_clocks -of_objects [get_pins u_mmcm/CLKOUT0]]
set_max_delay -datapath_only -from $vck -to $pck 13.4
set_max_delay -datapath_only -from $pck -to $vck 13.4
set_max_delay -datapath_only -from $kck -to $pck 13.4
set_max_delay -datapath_only -from $pck -to $kck 13.4
# synchronizer flops (ASYNC_REG) stay together for MTBF
set_property ASYNC_REG TRUE [get_cells -hier -filter {NAME =~ *u_br/t_s_reg* || NAME =~ *u_br/ack_s_reg* || NAME =~ *u_sw/*_s_reg*}]
