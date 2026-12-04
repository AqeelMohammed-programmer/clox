#include "vm.h"

VM vm;

static InterpretResult run(void) { return INTERPRET_OK; }

void init_vm(void) {}

void free_vm(void) {}

InterpretResult interpret(Chunk *chunk) {
  vm.chunk = chunk;
  vm.ip = vm.chunk->code;
  return run();
}
