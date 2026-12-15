cmake_minimum_required(VERSION 3.10)

project(NetworkMonitor)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

set(SRC_DIR ${PROJECT_SOURCE_DIR}/src)
file(GLOB GUI_HEADERS ${SRC_DIR}/gui/*.h)
file(GLOB GUI_SOURCES ${SRC_DIR}/gui/*.cpp)
file(GLOB MODEL_HEADERS ${SRC_DIR}/model/*.h)
file(GLOB MODEL_SOURCES ${SRC_DIR}/model/*.cpp)

add_subdirectory(src)
add_subdirectory(tests)