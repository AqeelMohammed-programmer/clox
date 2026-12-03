#include "chunk.h"
#include "common.h"
#include "debug.h"

#include <stdio.h>

int main(void) {
  Chunk chunk;
  init_chunk(&chunk);
  int constant = add_constant(&chunk, 1.2);
  write_chunk(&chunk, OP_CONSTANT, 123);
  write_chunk(&chunk, constant, 123);
  write_chunk(&chunk, OP_RETURN, 123);
  diassemble_chunk(&chunk, "Test chunk");
  free_chunk(&chunk);
  return 0;
}
