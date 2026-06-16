/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: const
 * c90 constancy and volatility
 * c99 restrict (compiler optimizations)
 * type quals are idempotent -> can use same qual more than once in decl
 *
 * most compilers will give an error after you try to change const after init
 * const vars become read-only memory (fast)
 */

#include <stdio.h>
#include "header.h"

// we don't want the data in the array to change 
void display (const int array[], int limit)
{

}

// const can be used on globals... makes globals much less risky
// try to use const on globals whenever possible
const char* DaysOfWeek[] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday" }; 

int main() {
    const double pi = 3.141592654;
    // pi /= 2 // illegal
    
    const int days[12] = {31,28,31,30};

    const const const const const int weird; // legal but strange to do idempotency 
                                             
    float *const constpointer; // this is a const pointer and the addr cannot change

    const float *pf; // pointer to a const value ... addr can change but value pointed to cannot 

    const float * const ptr; // addr cannot change and the value stored at location cannot change 

    float const * pfc; // order doesn't matter, same as const float *pfc

    // now lets access that global from earlier
    for (int i = 0; i < 7; ++i)
      printf("%s\n", DaysOfWeek[i]);
    
    return 0;
}

