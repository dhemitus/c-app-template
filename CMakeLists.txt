cmake_minimum_required(VERSION 3.15)
project(MultiLibDemo C)

# 1. Enable compile_commands.json for Neovim/clangd
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# 2. macOS RPATH settings (run without DYLD_LIBRARY_PATH)
set(CMAKE_MACOSX_RPATH TRUE)
set(CMAKE_INSTALL_RPATH "@executable_path")

# 3. Add Libraries
add_subdirectory(libs/utils_lib)
add_subdirectory(libs/math_lib)

# 4. Add Application
add_executable(my_app app/main.c)
target_link_libraries(my_app PRIVATE math_lib utils_lib)
