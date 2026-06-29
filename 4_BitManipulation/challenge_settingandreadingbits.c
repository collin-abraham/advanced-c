#include <stdio.h>

int main() {

    int num, position, newNum, bitStatus;

    // ask user for input and store
    printf("Enter any number: ");
    scanf("%d", &num);

    /* input bit pos to set */
    printf("Enter the nth bit to check and set (0-31): ");
    scanf("%d", &position);

    // right shift on num, pos times, will peform bitwise AND w/ 1
    bitStatus = (num >> position) & 1;
    printf("\nThe %d bit is set to %d\n", position, bitStatus);

    // set that bit to 1 with a left shift then OR w/ number
    newNum = (1 << position) | num;

    printf("\nNumber before setting %d bit: %d (in dec)\n", position, num);
    printf("Number after setting %d bit: %d (in dec)\n", position, newNum);

    return 0;
}
