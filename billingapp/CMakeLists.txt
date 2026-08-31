cmake_minimum_required(VERSION 3.14)

project(BillingApp)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_executable(BillingApp
    main.cpp
)

enable_testing()

find_package(GTest REQUIRED)

add_executable(BillingTests
    test.cpp
)

target_link_libraries(BillingTests
    GTest::gtest_main
)

include(GoogleTest)
gtest_discover_tests(BillingTests)
