#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
  // Creates an integer with value 5
  // Note: int8_t is a numerical datatype that takes up 1 byte of memory
  int8_t x = 5;

  // Allocate a contiguous array of 4 int8_t elements (4 * 1 byte = 4 bytes total).
  int8_t some_array[4];
  printf("address of the start of the array: %p\n", some_array);

  // Pointer arithmetic scales by sizeof(int8_t) (1 byte), so some_array + 2
  // advances 2 * 1 = 2 bytes past the start (e.g., 0x16d19de27 -> 0x16d19de29).
  int8_t *ptr_to_idx_2 = some_array + 2;
  printf("address of index 2: %p\n", ptr_to_idx_2);

  // Dereference ptr_to_idx_2 to write 10 into some_array[2].
  *ptr_to_idx_2 = 10;

  // Dereference ptr_to_idx_2 again to read back the value stored at index 2 (10).
  printf("value at index 2: %d\n", *ptr_to_idx_2);

  return 0;
}
