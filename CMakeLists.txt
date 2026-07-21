cmake_minimum_required(VERSION 3.23)

project(AutoClicker)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

file(GLOB SRCS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp")
file(GLOB HDRS CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/include/*.hpp")

add_executable(aclick)

target_sources(aclick
    PRIVATE
    ${SRCS}
    ./aclick.cpp

    PUBLIC
    FILE_SET HEADERS
    BASE_DIRS
    include
    FILES
    ${HDRS}
)
