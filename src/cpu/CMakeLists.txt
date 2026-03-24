add_library(lux_cpu INTERFACE)
add_library(lux::cpu ALIAS lux_cpu)

target_link_libraries(lux_cpu
    INTERFACE lux::core
)
