/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description:
 * array index [] = value
 * int a[6] = {[4] = 29, [2] = 15}; 
 * equivalent to int a[6] = {0,0,15,0,29,0,0};
 *
 * Can also use ranges
 * int a[] = {[0...9] = 1, [10...99]=2, [100] = 3};
 */

#include <stdio.h>

int main() {
    
    const int arrsize = 100; 
    int numbers [100] = {[0 ... 10] = 20, [21] = 69, [50 ... 99] = 420};

    for(int i = 0; i < arrsize; ++i)
      printf("Array at index %d: %d\n", i, numbers[i]);
    return 0;
}

