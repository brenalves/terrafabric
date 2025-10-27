cmake_minimum_required(VERSION 3.20)

project(terrafabric)

add_subdirectory(vendor/glfw)
add_subdirectory(vendor/spdlog)

add_executable(terrafabric
    src/main.cpp
    
    src/logging/logger.h
    src/logging/logger.cpp

    src/core/application.h
    src/core/application.cpp
    src/core/input.h
    src/core/input.cpp

    src/windowing/window.h
    src/windowing/window.cpp

    src/rendering/renderer.h
    src/rendering/renderer.cpp
    src/rendering/shader.h
    src/rendering/shader.cpp
    src/rendering/vertexbuffer.h
    src/rendering/vertexbuffer.cpp
    src/rendering/indexbuffer.h
    src/rendering/indexbuffer.cpp

    vendor/glad/src/glad.c
)

target_link_libraries(terrafabric PRIVATE
    glfw
    spdlog::spdlog
)

target_include_directories(terrafabric PRIVATE
    src
    vendor/glfw/include
    vendor/spdlog/include
    vendor/glad/include
)

target_compile_definitions(terrafabric PRIVATE
    GLFW_INCLUDE_NONE
)

