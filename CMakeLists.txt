cmake_minimum_required(VERSION 3.14)

project(GoogleTestDemo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(calculator
    main.cpp
)

find_package(GTest REQUIRED)

add_executable(tests
    test.cpp
)

target_link_libraries(tests
    calculator
    GTest::gtest_main
)

enable_testing()

include(GoogleTest)
gtest_discover_tests(tests)
