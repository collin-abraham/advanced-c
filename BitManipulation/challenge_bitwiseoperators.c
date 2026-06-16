/**
 * Author: Collin Little
 * Date: 2025-02-04
 * Description: 
 */

#include <stdio.h>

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

int main() {
    
  // pull two ints from user
  int num1, num2;
  
  printf("----- Bitwise Challenge -----\n");
  printf("Enter your first int: ");
  scanf("%d", &num1);
  printf("\nEnter your second int: ");
  scanf("%d", &num2);


  printf("\n-> Both numbers as raw binary:\n");
  decToBin(num1);
  decToBin(num2);
  
  int temp;
  printf("\n\nApplying ~ to both ints: \n");
  temp = ~num1;
  decToBin(temp);
  temp = ~num2;
  decToBin(temp);

  printf("\n\nApplying & to both ints: \n");
  temp = num1 & num2;
  decToBin(temp);

  printf("\n\nApplying | to both ints: \n");
  temp = num1 | num2;
  decToBin(temp);
 
  printf("\n\nApplying ^ to both ints: \n");
  temp = num1 ^ num2;
  decToBin(temp);
 
  printf("\n\nApplying bit shifting right by 1 to both ints: \n");
  temp = num1 >> 1;
  decToBin(temp);
  temp = num2 >> 1;
  decToBin(temp);

  printf("\n\nApplying bit shifting left by 1 to both ints: \n");
  temp = num1 << 1;
  decToBin(temp);
  temp = num2 << 1;
  decToBin(temp);
return 0;
}

