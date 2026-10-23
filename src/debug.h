#ifndef clox_debug_h
#define clox_debug_h

#include "chunk.h"
void diassemble_chunk(Chunk *chunk, const char *name);
int diassemble_instruction(Chunk *chunk, int offset);
#endif