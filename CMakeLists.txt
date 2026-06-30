cmake_minimum_required(VERSION 3.15)
project(MultiLibDemo
    VERSION 1.0.0 
    LANGUAGES C
)

# 1. Enable compile_commands.json for Neovim/clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib)

# 2. macOS RPATH settings (run without DYLD_LIBRARY_PATH)
set(CMAKE_MACOSX_RPATH TRUE)
set(CMAKE_INSTALL_RPATH "@executable_path")

# 3. Add Libraries
add_subdirectory(external)
add_subdirectory(libs)

add_subdirectory(app)
