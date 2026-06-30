add_library(utils_lib SHARED)

file(GLOB_RECURSE UTILS_LIB_SOURCES 
    CONFIGURE_DEPENDS 
    "src/*.c"
)

file(GLOB_RECURSE UTILS_LIB_HEADERS 
    CONFIGURE_DEPENDS 
    "include/*.h"
)

target_sources(utils_lib
    PRIVATE
    ${UTILS_LIB_SOURCES}
    PUBLIC
        FILE_SET HEADERS
        BASE_DIRS include
        FILES ${UTILS_LIB_HEADERS}
)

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

if(MSVC)
    target_compile_options(utils_lib PRIVATE /W4 /WX)
else()
    target_compile_options(utils_lib PRIVATE -Wall -Wextra -Wpedantic -Werror)
endif()
