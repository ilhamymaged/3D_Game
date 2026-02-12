cmake_minimum_required(VERSION 3.10)

project(3D_Game LANGUAGES C CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_subdirectory(vendor/glfw)

file(GLOB_RECURSE SRC_FILES src/*.cpp)
add_executable(${PROJECT_NAME} ${SRC_FILES} vendor/glad/src/glad.c)

target_include_directories(${PROJECT_NAME} PRIVATE vendor/glad/include)
target_link_libraries(${PROJECT_NAME} PRIVATE glfw)
