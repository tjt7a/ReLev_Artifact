# Multi-call kernel test. Run through the Makefile:
#   make csim    C simulation of the kernel (functional check)
#   make cosim   C simulation, synthesis, then simulation of the generated RTL
# or directly, from any directory:  MODE=csim|cosim vitis_hls -f run_multicall.tcl
#
# The HLS settings below are the ones v++ uses when it builds the kernel, so
# the RTL simulated here is synthesized the same way as the image's.

set src [file dirname [file normalize [info script]]]
set mode [expr {[info exists ::env(MODE)] ? $::env(MODE) : "csim"}]

open_project -reset proj_multicall
set_top krnl_automata
add_files $src/krnl_automata.cpp -cflags "-I$src"
add_files $src/automata_single_file.cpp -cflags "-I$src"
add_files -tb $src/krnl_automata_multicall_test.cpp -cflags "-I$src"

open_solution -reset -flow_target vitis solution
set_part xcu280-fsvh2892-2L-e
create_clock -period 500MHz -name default
config_dataflow -strict_mode warning
config_rtl -deadlock_detection sim
config_interface -m_axi_conservative_mode=1
config_interface -m_axi_addr64
config_interface -m_axi_auto_max_ports=0

csim_design -clean
if {$mode eq "cosim"} {
    csynth_design
    cosim_design -rtl verilog
}
exit
