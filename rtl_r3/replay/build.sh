#!/bin/sh
# on the Pi: sh build.sh old|new  -> ./replay_old / ./replay_new
set -e; cd "$(dirname "$0")"; V=$1; mkdir -p o_$V
ls $V/obj/*.cpp inc/verilated.cpp inc/verilated_threads.cpp | xargs -P4 -I{} sh -c 'g++ -O2 -std=c++17 -I'$V'/obj -Iinc -Iinc/vltstd -c {} -o o_'$V'/$(basename {}).o'
g++ -O2 -std=c++17 -I$V/obj -Iinc -Iinc/vltstd rixef_replay.cpp o_$V/*.o -o replay_$V -lpthread
echo built replay_$V
