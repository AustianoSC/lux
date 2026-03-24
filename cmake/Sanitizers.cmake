option(LUX_ENABLE_SANITIZERS "Enable ASan and UBSan" OFF)

if(LUX_ENABLE_SANITIZERS)
    if(CMAKE_CXX_COMPILER_ID MATCHES ".*Clang" OR CMAKE_CXX_COMPILER_ID STREQUAL "GNU")
        add_compile_options(
            -fsanitize=address,undefined
            -fno-sanitize-recover=all
            -fno-omit-frame-pointer
        )
        add_link_options(
            -fsanitize=address,undefined
        )
        message(STATUS "Sanitizers enabled: ASan + UBSan")
    elseif(MSVC)
        add_compile_options(/fsanitize=address)
        message(STATUS "Sanitizer enabled: ASan (MSVC)")
    else()
        message(WARNING "Sanitizers requested but not supported for ${CMAKE_CXX_COMPILER_ID}")
    endif()
endif()
