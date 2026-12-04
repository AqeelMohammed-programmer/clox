#ifndef clox_vm_h
#define clox_vm_h

#include "chunk.h"

typedef enum {
  INTERPRET_OK,
  INTERPRET_COMPILE_ERROR,
  INTERPRET_RUNTIME_ERROR
} InterpretResult;

typedef struct {
  Chunk *chunk;
  uint8_t *ip;
} VM;

void init_vm(void);
void free_vm(void);
InterpretResult interpret(Chunk *chunk);
#endif
