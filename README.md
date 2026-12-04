# clox

A bytecode virtual machine for the Lox language, written from scratch in C.

This is a learning project: a small interpreter built one piece at a time to
understand how bytecode, a stack-based VM, and a garbage collector fit together.

## Build & run

Requires a C compiler and CMake 4.3+.

```sh
cmake -S . -B build -DCMAKE_BUILD_TYPE=Debug
cmake --build build
./build/clox
```
Debug builds enable AddressSanitizer and UndefinedBehaviorSanitizer.

---

Built while following the clox chapters of
[*Crafting Interpreters*](https://craftinginterpreters.com/) by Robert Nystrom.
