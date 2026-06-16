#include <stdio.h>
#include <stdlib.h>

struct myarray {
  int len;
  int array[];
};

int main ()
{
  int size;
  printf("What is the size?: ");
  scanf("%d", &size);
  
  // dynamically allocate for the struct, set the size
  struct myarray *ptr;
  ptr = malloc(sizeof(struct myarray) + size * sizeof(int));
  ptr->len = size;

  // fill array with junk
  for (int i = 0; i < size; ++i) 
  {
    ptr->array[i] = i*2;
  }

  free(ptr);

  return 0;
}
