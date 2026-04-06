cmake_minimum_required(VERSION 3.16)
project(quantum-atom-sim LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(OpenGL REQUIRED)

# GLFW for window management
find_package(glfw3 3.3 QUIET)
if(NOT glfw3_FOUND)
    message(FATAL_ERROR "GLFW3 not found. Install with: brew install glfw")
endif()

# GLEW for OpenGL extensions
find_package(GLEW QUIET)
if(NOT GLEW_FOUND)
    message(FATAL_ERROR "GLEW not found. Install with: brew install glew")
endif()

add_executable(quantum-atom-sim
    src/main.cpp
    src/engine.cpp
    src/particle.cpp
)

target_include_directories(quantum-atom-sim PRIVATE
    ${PROJECT_SOURCE_DIR}/include
)

target_link_libraries(quantum-atom-sim PRIVATE
    OpenGL::GL
    glfw
    GLEW::GLEW
)
