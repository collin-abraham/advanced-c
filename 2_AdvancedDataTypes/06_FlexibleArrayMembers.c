#include <stdio.h>
#include <stdlib.h>

// introduced in c99
// when using struct we can declare an array without a dimension
// flexible array members can only declared at the end of a struct
// only one flexible array member allowed per struct
// cannot be the only member of a struct (1 or more fixed members
// if a struct contains a flexible array member cannot be a member of another struct
// struct cannot be statically initialized, must be dynamically allocated
// cannot fix the size of flexible array member at compile time 

struct s {
  int arrsize;
  int arr[]; // size not determined yet
};

int main()
{
  int size = 5;
  struct s *ptr;

  // sizeof ignores the flexible members
  ptr = malloc(sizeof(struct s) + size * sizeof(int));

  free(ptr);
	return 0;
}
