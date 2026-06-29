add_library(utils_lib SHARED src/utils.c)

set_target_properties(utils_lib PROPERTIES
    C_VISIBILITY_PRESET hidden
    VERSION 1.0.0
)

# Define UNIQUE flag for this lib
target_compile_definitions(utils_lib PRIVATE UTILS_LIB_BUILDING)

target_include_directories(utils_lib 
    PUBLIC 
        $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)
