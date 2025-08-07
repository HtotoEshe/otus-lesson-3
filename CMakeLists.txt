cmake_minimum_required(VERSION 3.5)

project(03.homework)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

file(GLOB SRC_FILES CONFIGURE_DEPENDS
    "${PROJECT_SOURCE_DIR}/*.cpp"
)

add_executable(
    high_scores
    ${SRC_FILES}
)
