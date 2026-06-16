/**
 * Author: Collin Little
 * Date: 2025-01-28
 * Description: 
 */

#include <stdio.h>

int main() {

  short int w1 = 25;
  short int w2 = 77;

  short int w3 = 0;
  w3 = w1 & w2; // bitwise & (AND) operator
  
  // Bitwise AND
  // 25 in binary is 00011001
  // 77 in binary is 01001101
  // so to AND them: 00001001 = 9
  // AND is frequenty used for masking operations

 printf("%d\n", w3); 

  // Bitwise OR
  short int w4 = 147; // 10010011
  short int w5 = 61; //  00111101
  short int w6 = 0;  //  10111111 = 191 

  w6 = w4 | w5;
  printf("%d\n", w6);


  // Bitwise XOR
  // if either bit is 1 but not both 
  // 10010011
  // 00111101
  // 10101110 = 174
  w6 = w4 ^ w5;
  printf("%d", w6);

  // ------------------------------
  // example swap routine with XOR
  short int temp1 = 535;
  short int temp2 = 623; 
  // short int temp3; // normally in a swap alg you'd require a third variable to store in 
 // temp3 = temp1;
 // temp1 = temp2;
 // temp2 = temp3; 

  printf("\nBefore swap. Temp1->%d Temp2->%d ", temp1, temp2);
  temp1 ^= temp2;
  temp2 ^= temp1;
  temp1 ^= temp2; 
    
  printf("\nAfter swap. Temp1->%d Temp2->%d ", temp1, temp2);
  
  // -----------------------------------
  // 1s compliment example
  // useful when you do not know the precise bit size of the quantity that you're dealing with.. can make programs more portable 
  signed int s1 = 154; // 10011010
  signed int s2 = 0; 
  
  // 10011010 = 154
  // 01100101 = flip the bits for 2s compliment

  

  return 0;
}

