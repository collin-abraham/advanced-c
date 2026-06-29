/**
 * Author: Collin Little
 * Date: 2025-02-04
 * Description:
 */

#include <stdio.h>

int main() {
    int num;
    printf("Enter your num: ");
    scanf("%d", &num);

    int bit;
    printf("\nEnter nth bit to check and set (0-31): ");
    scanf("%d", &bit);

    // check if bit is set
    if ((num >> bit) & 1)
        printf("\nThe %d bit is set to 1", bit);
    else {
        printf("\nNumber before setting %d bit: %d (dec)", bit, num);
        num |= (1 << bit);
        printf("\nNumber after setting %d bit: %d (dec)", bit, num);
    }
    return 0;
}
