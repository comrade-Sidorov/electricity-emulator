cmake_minimum_required(VERSION 3.20)
project(electricity-emulator CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(ee src/main.cpp src/common-calc-modul.hpp)

target_compile_options(ee PRIVATE -Wall -Wextra -Wpedantic)

option(ENABLE_ASAN "Enable AddressSanitizer and UBSan" OFF)

if(ENABLE_ASAN)
    target_compile_options(ee PRIVATE
        -fsanitize=address,undefined
        -fno-omit-frame-pointer
    )
    target_link_options(ee PRIVATE
        -fsanitize=address,undefined
    )
endif()