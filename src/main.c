#include "chunk.h"
#include "common.h"
#include "debug.h"

#include <stdio.h>

int main(void) {
  Chunk chunk;
  init_chunk(&chunk);
  write_chunk(&chunk, OP_RETURN);
  diassemble_chunk(&chunk, "Test chunk");
  free_chunk(&chunk);
  return 0;
}