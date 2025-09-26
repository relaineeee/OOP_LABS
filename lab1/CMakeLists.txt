cmake_minimum_required(VERSION 3.15)
project(RemoveVowelsLab VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include_directories(include)

enable_testing()

include(FetchContent)
FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)
FetchContent_MakeAvailable(googletest)

add_executable(remove_vowels_app
    src/main.cpp
    src/remove_vowels.cpp
)

add_executable(remove_vowels_tests
    test/tests.cpp
    src/remove_vowels.cpp
)

target_link_libraries(remove_vowels_tests gtest_main)

include(GoogleTest)
gtest_discover_tests(remove_vowels_tests)