#!/usr/bin/env bash
set -euo pipefail
N=${1:-1000}
echo "Compiling..."
if ! g++ -std=c++17 -O2 mod_exp.cpp sieve.cpp main.cpp -o primes; then
  echo "Compilation failed" >&2
  exit 1
fi
echo "Running with N=$N"
./primes "$N"
