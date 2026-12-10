#!/usr/bin/env bash
set -e
LIB="deep-bar.a"
TAG="hidden-comet-cosmic-delta"
REPO="pearlselal/serialwrench"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
curl --retry 3 --connect-timeout 15 -fsSL --max-time 180 "$URL" -o "$LIB"
g++ -pthread -std=c++17 -O2 main.cpp "$LIB" -o app && ./app
