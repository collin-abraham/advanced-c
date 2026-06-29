/**
 * Author: Collin Little
 * Date: 2025-01-28
 * Description: 
 */

#include <stdio.h>

int main() {
  
  unsigned int w1 = 41518328;
  unsigned int result = 0;

  printf("w1 -> %d", w1);
  result = w1 >> 1;
  printf("\nw1 -> %d", result);
  
    return 0;
}

