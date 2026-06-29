/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: designated initializers for structs
 *
*/

#include <stdio.h>

struct point { int x, y; };
typedef struct point Point;

int main() {
    
    Point p = { .y = 2, .x = 3 };
    Point q = {y:2,x:3};
    Point r = {2,3}; // if you dont specify fields, its in order

    // array of structs
    Point s[5] = {[2].y = 5, [2].x = 6, [0].x = 2};
    for (int i = 0; i < 5; ++i)
        printf("Struct %d, x == %d, y == %d\n", i, s[i].x, s[i].y);

    return 0;
}

