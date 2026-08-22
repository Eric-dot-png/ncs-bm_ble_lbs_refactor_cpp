cmake_minimum_required(VERSION 3.20.0)

find_package(Zephyr REQUIRED HINTS $ENV{ZEPHYR_BASE})
find_package(etl REQUIRED)

project(ble_lbs)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Application exe definition
target_sources(app PRIVATE 
    "${CMAKE_CURRENT_LIST_DIR}/src/main.cpp"
    "${CMAKE_CURRENT_LIST_DIR}/src/ble/advertise.cpp"
    "${CMAKE_CURRENT_LIST_DIR}/src/ble/services/lbs.cpp"
)

target_include_directories(app PRIVATE "${CMAKE_CURRENT_LIST_DIR}/src")
target_compile_options(app PRIVATE -Wall -Wextra -std=c++23 -nostdinc++)
target_link_libraries(app PRIVATE etl::etl)
