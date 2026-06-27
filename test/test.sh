#!/bin/bash
set -e

# どこから呼ばれてもリポジトリルートを基準にする
cd "$(dirname "$0")/.."

./test/assert.sh 0 0
./test/assert.sh 42 42

echo "=== test passed ==="
