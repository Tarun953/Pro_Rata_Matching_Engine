cmake_minimum_required(VERSION 4.1)
project(Pro_Rata_Matching_Engine)

set(CMAKE_CXX_STANDARD 20)

add_executable(Pro_Rata_Matching_Engine main.cpp
        src/types.cpp
        src/Level.cpp
        src/Book.cpp
        include/OrderBook/Book.h
)

target_include_directories(Pro_Rata_Matching_Engine PUBLIC ${CMAKE_SOURCE_DIR}/include)
