/**
 * Author: Collin Little
 * Date: 2026-06-29
 * Filename: goto_statement.c
 * Description:
 * goto statement is honestly seen as a pretty bad programming practice
 * they force the program to jump to a certain line of code (branch made immeditaely and
 * unconditionally to identify where this branch must be made, a label is needed (same rules are a
 * variable name) label is placed directly before the to which the branch is to be made & must
 * appear in the same function as the goto
 *
 */

#include <stdio.h>

int main() {

    // goto statements are possible... but honestly they make the program unnecessarily hard to
    // maintain goto labelname; label; statement # and must have a semicolon after label name to
    // work

    // goto someLabel; // consider again this label can be used anywhere in the function

    // someLabel printf("Some kind of data called by that goto\n");

    const int maxInput = 5;
    int i = 0;
    float number, average, sum = 0.0;

    for (i = 1; i <= maxInput; ++i) {
        printf("%d. Enter a number: ", i);
        scanf("%1f", &number);

        if (number < 0.0)
            goto jump;

        sum += number;
    }

jump:
    average = sum / (i - 1);
    printf("Sum = %.2f\n", sum);
    printf("Average = %.2f", average);

    return 0;
}
