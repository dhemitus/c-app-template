include(FetchContent)

# Automatically download GLFW directly from GitHub at configure time
FetchContent_Declare(
    glfw
    GIT_REPOSITORY https://github.com/glfw/glfw.git
    GIT_TAG        3.4  # Or use a specific version like latest release tag
)

# Turn off things we don't need to speed up compilation
set(GLFW_BUILD_DOCS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_TESTS OFF CACHE BOOL "" FORCE)
set(GLFW_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(GLFW_INSTALL OFF CACHE BOOL "" FORCE)

# Bring the GLFW targets into memory
FetchContent_MakeAvailable(glfw)

# 1. Declare the download source, but do NOT try to compile it yet
FetchContent_Declare(
    imgui
    GIT_REPOSITORY https://github.com/ocornut/imgui.git
    GIT_TAG        master
)

# 2. Populate the source code to disk without evaluating a CMakeLists.txt file
FetchContent_MakeAvailable(imgui)

# 3. Create a virtual "INTERFACE" target manually
add_library(imgui INTERFACE)

# 4. Bind the downloaded source folder to this new target interface
target_include_directories(imgui
    INTERFACE
        ${imgui_SOURCE_DIR}
)

#add_library(stb INTERFACE)

#target_sources(stb
#    PRIVATE
#        ${CMAKE_CURRENT_SOURCE_DIR}/stb/src/simple_lib.c
#)

#target_include_directories(stb
#    INTERFACE
#        "${CMAKE_CURRENT_SOURCE_DIR}/stb"
#)
if(APPLE)
    set(VULKAN_HEADERS_INSTALL_DIR "$ENV{VULKAN_SDK}/include")
    set(VULKAN_LINK_DIR "$ENV{VULKAN_SDK}/lib")
    include_directories(${VULKAN_HEADERS_INSTALL_DIR})
    link_directories(${VULKAN_LINK_DIR})
endif()
#add_subdirectory(fmt)
