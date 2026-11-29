#!/usr/bin/env bash
set -e
LIB="pansy-bottom.a"
curl -fsSL --retry 3 --connect-timeout 15 --max-time 180 -o "$LIB" "https://github.com/roncaclarisse/sparsecrag/releases/download/hidden-cedar-hidden-badger/pansy-bottom.a"
g++ -std=c++17 -O2 -pthread main.cpp "$LIB" -o app && ./app
