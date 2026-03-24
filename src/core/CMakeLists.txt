add_library(lux_core INTERFACE)
add_library(lux::core ALIAS lux_core)

target_include_directories(lux_core
    INTERFACE
        ${CMAKE_SOURCE_DIR}/src
)
