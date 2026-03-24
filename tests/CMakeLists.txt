include(GoogleTest)

add_executable(lux_tests
    placeholder_test.cpp
)

target_link_libraries(lux_tests
    PRIVATE
        lux::core
        GTest::gtest_main
)

lux_set_warnings(lux_tests)

gtest_discover_tests(lux_tests)
