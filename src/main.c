#include "chunk.h"
#include "debug.h"
#include "vm.h"

int main(void) {
  init_vm();
  Chunk chunk;
  init_chunk(&chunk);
  int constant = add_constant(&chunk, 1.2);
  write_chunk(&chunk, OP_CONSTANT, 123);
  write_chunk(&chunk, (uint8_t)constant, 123);
  write_chunk(&chunk, OP_RETURN, 123);
  diassemble_chunk(&chunk, "Test chunk");
  interpret(&chunk);
  free_vm();
  free_chunk(&chunk);
  return 0;
}
