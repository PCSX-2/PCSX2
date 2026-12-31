cmake_minimum_required(VERSION 3.24)
project(Pcsx2Preset29276 VERSION 2.9.276 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(pcsx2_preset
    src/main.cpp
    src/gs_preset.cpp
)
target_include_directories(pcsx2_preset PRIVATE include)
