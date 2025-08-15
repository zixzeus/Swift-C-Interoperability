#!/bin/bash

# 创建构建目录
mkdir -p build
cd build

# 配置 CMake
cmake ../cpp

# 构建
cmake --build .

# 安装
cmake --install . --prefix ../install 