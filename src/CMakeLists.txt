set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

find_package(
        Qt6 REQUIRED COMPONENTS Widgets)
find_package(
        maxminddb CONFIG REQUIRED)
qt_add_executable(
        NetworkMonitor
        main.cpp
        ${GUI_HEADERS}
        ${GUI_SOURCES}
        ${MODEL_HEADERS}
        ${MODEL_SOURCES}
)
target_include_directories(
        NetworkMonitor PRIVATE ${SRC_DIR})
target_link_libraries(
        NetworkMonitor PRIVATE Ws2_32 Iphlpapi Qt6::Widgets maxminddb::maxminddb)

get_target_property(QMAKE_EXE Qt6::qmake IMPORTED_LOCATION)
get_filename_component(QT_BIN_DIR "${QMAKE_EXE}" DIRECTORY)
message(STATUS "QT_BIN_DIR: ${QT_BIN_DIR}")

add_custom_command(
        TARGET NetworkMonitor POST_BUILD COMMAND
        ${QT_BIN_DIR}/windeployqt.exe
        $<TARGET_FILE:NetworkMonitor>
)
copy_db_file(NetworkMonitor)
