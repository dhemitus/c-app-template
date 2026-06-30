add_library(math_lib SHARED)


# 1. Automatically gather all .cpp source files recursively
file(GLOB_RECURSE MATH_LIB_SOURCES 
    CONFIGURE_DEPENDS 
    "src/*.c"
)

# 2. Automatically gather all public header files recursively
file(GLOB_RECURSE MATH_LIB_HEADERS 
    CONFIGURE_DEPENDS 
    "include/*.h"
)

# Explicitly scope targets to their source files
target_sources(math_lib
    PRIVATE
    ${MATH_LIB_SOURCES}
    PUBLIC
        FILE_SET HEADERS
        BASE_DIRS include
        FILES ${MATH_LIB_HEADERS}
)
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

if(MSVC)
    target_compile_options(math_lib PRIVATE /W4 /WX)
else()
    target_compile_options(math_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()
