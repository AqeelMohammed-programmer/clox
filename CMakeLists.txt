cmake_minimum_required(VERSION 4.3.0)

project(clox LANGUAGES C)

add_executable(clox)

target_sources(clox
  PRIVATE
  src/chunk.c
  src/main.c
  src/memory.c
  src/debug.c
  src/value.c
)

target_compile_options(clox PRIVATE -Wall -Wextra -Wpedantic)