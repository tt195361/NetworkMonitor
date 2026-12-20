include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/refs/tags/v1.18.0.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
FetchContent_MakeAvailable(googletest)

find_package(
        maxminddb CONFIG REQUIRED)

file(GLOB_RECURSE TEST_SOURCES *.cpp)

add_executable(
        NetworkMonitorTest
        ${TEST_SOURCES}
        ${MODEL_SOURCES}
)

target_include_directories(
        NetworkMonitorTest
        PRIVATE
        ${SRC_DIR}
)

target_link_libraries(
        NetworkMonitorTest PRIVATE gtest gtest_main Ws2_32 Iphlpapi maxminddb::maxminddb)

copy_db_file(NetworkMonitorTest)