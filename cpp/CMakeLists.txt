cmake_minimum_required(VERSION 3.26)
project(MathLib CXX)

# 设置 C++ 标准
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# 添加库目标
add_library(MathLib STATIC
    src/MathLib.h
    src/MathLib.cpp
)

set_target_properties(MathLib PROPERTIES
    CXX_STANDARD 17
    PUBLIC_HEADER "src/MathLib.h"
)

install(TARGETS MathLib
    ARCHIVE DESTINATION lib
    PUBLIC_HEADER DESTINATION include
)