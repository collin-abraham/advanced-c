#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h> // For UINT_MAX

#define MAX_INPUT_LENGTH 100 // Define a maximum input length

// Function prototypes
void decToBin(unsigned int num);
void binToDec(const char* num);

int main() {
    char input[MAX_INPUT_LENGTH + 1]; // Buffer to store the input number as a string

    printf("Enter a number: ");
    if (scanf("%100s", input) != 1) { // Read input with a limit and check for success
        printf("Invalid input.\n");
        return 1;
    }

    // Check if the input number is binary (only 1's and 0's)
    int isBinary = 1;
    for (int i = 0; i < strlen(input); ++i) {
        if (input[i] != '0' && input[i] != '1') {
            isBinary = 0;
            break;
        }
    }

    if (isBinary) {
        // Convert binary string to decimal and print
        binToDec(input);
    } else {
        // Convert input to an unsigned long long integer
        unsigned long long number = strtoull(input, NULL, 10);

        // Check if the number is within the limit of an unsigned int
        if (number <= UINT_MAX) {
            decToBin((unsigned int)number); // Convert to binary
        } else {
            printf("The number is too large to convert using standard data types.\n");
        }
    }

    return 0;
}

// Function to convert a decimal number to binary with 8-bit bytes and spaces
void decToBin(unsigned int num) {
    int binary[32]; // Array to hold binary digits (up to 32 bits)
    int i = 0;

    if (num == 0) {
        printf("00000000\n");
        return;
    }

    // Convert to binary and store digits in the array
    while (num > 0) {
        binary[i] = num % 2;
        num /= 2;
        i++;
    }

    // Print the binary digits in reverse order with 8-bit bytes and spaces
    for (int j = 31; j >= 0; j--) {
        if (j < i) {
            printf("%d", binary[j]);
        } else {
            printf("0"); // Add preceding zeros for 8-bit representation
        }

        // Add a space every 8 bits
        if (j % 8 == 0 && j != 0) {
            printf(" ");
        }
    }
    printf("\n");
}

// Function to convert a binary string to decimal
void binToDec(const char* num) {
    unsigned long long decimal = 0;
    int length = strlen(num);
    for (int i = 0; i < length; ++i) {
        decimal = decimal * 2 + (num[i] - '0');
    }
    printf("Binary %s converted to decimal: %llu\n", num, decimal);
}

