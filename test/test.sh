#!/bin/bash
set -e

# どこから呼ばれてもリポジトリルートを基準にする
cd "$(dirname "$0")/.."

./test/assert.sh 0 0
./test/assert.sh 42 42
./test/assert.sh 2 "1+1"
./test/assert.sh 3 "4-1"
./test/assert.sh 21 "5+20-4"

echo "=== test passed ==="
