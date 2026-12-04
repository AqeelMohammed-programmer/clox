cmake_minimum_required(VERSION 4.3.0)

project(clox LANGUAGES C)

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_C_STANDARD 11)           # or 90, 99, 17, 23
set(CMAKE_C_STANDARD_REQUIRED ON)  # fail instead of using an older standard

add_executable(clox)

target_sources(clox
  PRIVATE
  src/chunk.c
  src/main.c
  src/memory.c
  src/debug.c
  src/value.c
  src/vm.c
)

target_compile_options(clox PRIVATE
  -Wall -Wextra -Wpedantic
  -Wshadow -Wconversion -Wsign-conversion
  -Wstrict-prototypes -Wmissing-prototypes -Wold-style-definition
  -Wformat=2 -Wundef -Wnull-dereference -Wdouble-promotion
  -Wimplicit-fallthrough -Wcast-qual
)

# Applied only to Debug builds.
# address: memory errors. undefined: operations the C standard gives no defined result.
set(sanitizers -fsanitize=address,undefined)

target_compile_options(clox PRIVATE
  "$<$<CONFIG:Debug>:-O0;-g3;-fno-omit-frame-pointer;-fno-sanitize-recover=all;${sanitizers}>"
)
target_link_options(clox PRIVATE "$<$<CONFIG:Debug>:${sanitizers}>")
