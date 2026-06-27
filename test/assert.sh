#!/bin/bash

expected="$1"
input="$2"

mkdir -p generated
./generated/compiler "$input" > generated/tmp.s
cc -o generated/tmp generated/tmp.s

./generated/tmp
actual="$?"

if [ "$actual" = "$expected" ]; then
  echo "$input => $actual"
else
  echo "$input => $expected expected, but got $actual"
  exit 1
fi
