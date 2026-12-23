#!/usr/bin/env bash
set -e
LIB="mango-zenith.a"
wget -q -O "$LIB" --tries=3 --timeout=15 "https://github.com/writerquick/offsetflipfloplab/releases/download/calm-harbor-golden-comet/mango-zenith.a"
g++ -o app -std=c++17 -pthread -O2 main.cpp vivid_ripple_ops.cpp "$LIB" && ./app
