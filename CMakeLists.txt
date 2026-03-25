cmake_minimum_required(VERSION 3.22.1)
project(lux
    VERSION 0.1.0
    DESCRIPTION "A progressive raytracer: CPU -> CUDA -> OptiX"
    LANGUAGES CXX
)

# Prevent in-source builds
if(CMAKE_SOURCE_DIR STREQUAL CMAKE_BINARY_DIR)
    message(FATAL_ERROR "In-source builds are not allowed. Use a build directory.")
endif()

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Custom CMake modules
list(APPEND CMAKE_MODULE_PATH "${CMAKE_SOURCE_DIR}/cmake")
include(CompilerWarnings)
include(Sanitizers)

# Options
option(LUX_BUILD_TESTS "Build unit tests" ON)

# Dependencies
if(LUX_BUILD_TESTS)
    include(FetchContent)
    FetchContent_Declare(
        googletest
        GIT_REPOSITORY https://github.com/google/googletest.git
        GIT_TAG v1.15.2
    )
    set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
    FetchContent_MakeAvailable(googletest)
endif()

# Subdirectories
add_subdirectory(src/core)
add_subdirectory(src/cpu)
add_subdirectory(src/app)

if(LUX_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()
