cmake_minimum_required(VERSION 3.20)
project(CryptoLab LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Core library
add_library(cryptolab_core STATIC
        src/number_theory.cpp
)

target_include_directories(cryptolab_core PUBLIC include)

# Main application
add_executable(CryptoLab src/main.cpp)
target_link_libraries(CryptoLab PRIVATE cryptolab_core)

# Tests
enable_testing()

add_executable(number_theory_test
        tests/number_theory_test.cpp
)

target_link_libraries(number_theory_test PRIVATE cryptolab_core)

add_test(NAME NumberTheoryTest COMMAND number_theory_test)