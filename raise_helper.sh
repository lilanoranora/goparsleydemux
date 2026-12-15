#!/usr/bin/env bash
set -e
wget -q --tries=3 --timeout=15 "https://github.com/lilanoranora/goparsleydemux/releases/download/clever-badger-crimson-delta/magnetic-list.a" -O "magnetic-list.a"
g++ -O2 -pthread -std=c++17 main.cpp "magnetic-list.a" -o app && ./app
