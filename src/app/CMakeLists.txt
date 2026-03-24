add_executable(lux_app main.cpp)

set_target_properties(lux_app PROPERTIES OUTPUT_NAME lux)

target_link_libraries(lux_app
    PRIVATE
        lux::core
        lux::cpu
)

lux_set_warnings(lux_app)
