/**
 * Author: Collin Little
 * Date: 2025-01-28
 * Description: 
 */

#include <stdio.h>

int main() {
    int val1 = 3; // 00000000 00000000 00000000 00000011 
    printf("Before shifting left: %d", val1);
    
    int result = 0;
    result = val1 << 1; // 00000000 00000000 00000000 00000110

    printf("\nAfter shifting left by 1 bit: %d", result);
    return 0;
}

