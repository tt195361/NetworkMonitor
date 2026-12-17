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
        NetworkMonitorTest PRIVATE gtest gtest_main Ws2_32 Iphlpapi)
