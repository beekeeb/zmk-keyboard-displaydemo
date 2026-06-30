if(CONFIG_SHIELD_DISPLAYDEMO)
    zephyr_library_include_directories(${CMAKE_SOURCE_DIR}/include)
    zephyr_library_sources(src/custom_status_screen.c)
endif()
