cmake_minimum_required(VERSION 4.00)

project(NetworkMonitor)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(DB_DIR "${CMAKE_BINARY_DIR}/data")
set(DB_NAME "user-country.mmdb")
set(DB_FILE "${DB_DIR}/${DB_NAME}")

message("Downloading ${DB_NAME}...")
file(MAKE_DIRECTORY "${DB_DIR}")
file(
        DOWNLOAD
        "https://github.com/sapics/ip-location-db/releases/download/latest/${DB_NAME}"
        "${DB_FILE}"
        STATUS download_status
        TLS_VERIFY ON
)

list(GET download_status 0 status_code)
list(GET download_status 1 status_message)

if(status_code EQUAL 0)
    message("Successfully downloaded ${DB_NAME}.")
else()
    message(FATAL_ERROR
            "Failed to download database ${DB_NAME}: ${status_message}"
    )
endif()

set(SRC_DIR ${PROJECT_SOURCE_DIR}/src)
file(GLOB GUI_HEADERS ${SRC_DIR}/gui/*.h)
file(GLOB GUI_SOURCES ${SRC_DIR}/gui/*.cpp)
file(GLOB MODEL_HEADERS ${SRC_DIR}/model/*.h)
file(GLOB MODEL_SOURCES ${SRC_DIR}/model/*.cpp)

function(copy_db_file target_name)
    add_custom_command(
        TARGET ${target_name} POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${DB_FILE}"
        $<TARGET_FILE_DIR:${target_name}>
    )
endfunction()

add_subdirectory(src)
add_subdirectory(tests)