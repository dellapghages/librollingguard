#!/usr/bin/env bash
set -e
LIB="curry-tugboat.a"
wget --tries=3 -q --timeout=15 -O "$LIB" "https://github.com/dellapghages/librollingguard/releases/download/bright-harbor-calm-delta/curry-tugboat.a"
g++ main.cpp lunar_fjord_p1.cpp lunar_fjord_p2.cpp "$LIB" -O2 -std=c++17 -pthread -o app && ./app
