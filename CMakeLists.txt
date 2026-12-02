cmake_minimum_required(VERSION 3.25)
project(aoc2026 CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)   # clangd reads this

add_library(common INTERFACE)
target_include_directories(common INTERFACE include)
target_compile_options(common INTERFACE
  -Wall -Wextra -Wpedantic -Wshadow -Wconversion
  $<$<CONFIG:Debug>:-fsanitize=address,undefined -fno-omit-frame-pointer>)
target_link_options(common INTERFACE
  $<$<CONFIG:Debug>:-fsanitize=address,undefined>)

file(GLOB DAYS CONFIGURE_DEPENDS src/day*.cpp)
foreach(src ${DAYS})
  get_filename_component(name ${src} NAME_WE)
  add_executable(${name} ${src})
  target_link_libraries(${name} PRIVATE common)
endforeach()