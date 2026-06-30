add_executable(app)

target_sources(app
    PRIVATE
        src/main.c
)


target_link_libraries(app PRIVATE math_lib utils_lib)

