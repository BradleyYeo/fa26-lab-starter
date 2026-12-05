#include <stdio.h>

void add_one(int input) { input += 1; }

// Receives the memory address of an int (a pointer to int) by value.
// Modifying *input mutates the caller's original int instead of a local copy.
void add_one_pointer(int *input) {
  // Dereference input once to access the int it points to, then increment it.
  *input += 1;
}

// Receives a pointer to an int* (double pointer).
// `input` holds the address of a pointer, which itself holds the address of an int.
void add_one_double_ptr(int **input) {
  // Dereference twice: *input gives the inner int*, and **input gives the int.
  **input += 1;
}

int main() {
  // Assign x (an integer) to 5
  int x = 5;

  // Call add_one on x
  add_one(x);

  // This line should print 5
  // Why doesn't this work?
  printf("add_one: %d\n", x);

  // Let's try using add_one_pointer

  // TODO: use add_one_pointer to increment x
  // Hint: compare the type of x with the type of the argument
  //       for add_one_pointer
  add_one_pointer(&x);

  // This line should print 6
  printf("add_one_pointer: %d\n", x);

  // TODO: Let's save the pointer to x in y
  int *y = &x;

  // TODO: use add_one_double_ptr to increment x again, using the pointer we
  // just made
  add_one_double_ptr(&y);

  // This line should print 7
  printf("add_one_double_ptr: %d\n", x);

  return 0;
}
