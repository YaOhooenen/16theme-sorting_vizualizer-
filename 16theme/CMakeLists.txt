cmake_minimum_required(VERSION 3.14)
project(SortingVisualizer)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if(WIN32)
    set(CMAKE_EXE_LINKER_FLAGS "${CMAKE_EXE_LINKER_FLAGS} -mconsole")
endif()

add_library(sorting_lib STATIC)

target_sources(sorting_lib PRIVATE
    src/visualizer.cpp
)

target_include_directories(sorting_lib PUBLIC
    include
)

find_package(Threads REQUIRED)
target_link_libraries(sorting_lib PRIVATE Threads::Threads)

add_executable(sorting_visualizer src/main.cpp)
target_link_libraries(sorting_visualizer PRIVATE sorting_lib)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.14.0.zip
)

FetchContent_MakeAvailable(googletest)

add_executable(run_tests
    tests/test_sorting.cpp
    tests/test_visualizer.cpp
)

target_link_libraries(run_tests PRIVATE
    sorting_lib
    gtest_main
)

target_include_directories(run_tests PRIVATE include)

add_executable(scenario_bubble tests/scenario_bubble.cpp)
target_link_libraries(scenario_bubble PRIVATE sorting_lib)
target_include_directories(scenario_bubble PRIVATE include)

add_executable(scenario_error tests/scenario_error_handling.cpp)
target_link_libraries(scenario_error PRIVATE sorting_lib)
target_include_directories(scenario_error PRIVATE include)

add_executable(scenario_perf tests/scenario_performance.cpp)
target_link_libraries(scenario_perf PRIVATE sorting_lib)
target_include_directories(scenario_perf PRIVATE include)

enable_testing()
add_test(NAME SortingTests COMMAND run_tests)