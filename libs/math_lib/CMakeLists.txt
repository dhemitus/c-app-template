add_library(math_lib SHARED src/math.c)

# Set visibility hidden by default
set_target_properties(math_lib PROPERTIES
    C_VISIBILITY_PRESET hidden
    VERSION 1.0.0
)

# Define UNIQUE flag so project_api.h knows to EXPORT for this lib
target_compile_definitions(math_lib PRIVATE MATH_LIB_BUILDING)

# Include the shared 'include' directory
target_include_directories(math_lib 
    PUBLIC 
        $<BUILD_INTERFACE:${CMAKE_SOURCE_DIR}/include>
        $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
)

target_link_libraries(math_lib PRIVATE utils_lib) 
