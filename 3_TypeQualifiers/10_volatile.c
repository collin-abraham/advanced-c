/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: hint to compiler to not cpu cache the data since you know it will change 
 important for embedded programming/scarce resources
 used in threading
 3 types of variables should use volatile:
 memory-mapped periperal registers
 global vars modified by an interrupt service routine
 global vars accessed by multiple tasks within multi-threaded app
 */

#include <stdio.h>

int main() {
    volatile int loc1;
    
    // some things should be const and volatile
    // system time is const to prevent program from changing it, but the value has to be volatile because it will constantly change from another process (the system)
    const volatile int systemtime;
    
    int arr [5] = {1,2,3,4,5};

    volatile int * ptr = (volatile int *)arr;

    printf("%d\n", ptr[0]);

    return 0;
}

