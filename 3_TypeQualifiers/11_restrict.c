/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: restrict tells the compiler that a pointer is the ONLY reference to a value it points to throughout its scope 
 - tells compiler it doesn't need additional checks
 - not supported by c++

 */

#include <stdio.h>
#include <malloc.h>

void f1 (int n, float * restrict a1, const float * restrict a2)
{
  int i;
  for(i = 0; i < n; ++i)
    a1[i] += a2[i];
}


int main() {
    // Define arrays
    float array1[] = {1.0, 2.0, 3.0, 4.0, 5.0};
    float array2[] = {10.0, 20.0, 30.0, 40.0, 50.0};

    // Another pointer to the same array1
    float *b = array1;

    // Call function f1 with restrict pointers
    f1(5, array1, array2);

    // Modify array1 through pointer b
    // !!! this is dangerous because the function was expecting nothing else to change the arrays!
    b[0] = 100.0;

    // Print the updated array1
    for (int i = 0; i < 5; ++i) {
        printf("%f\n", array1[i]);
    }

  return 0;
}

