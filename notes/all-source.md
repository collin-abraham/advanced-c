# advanced-c — full source concatenation

All source files in curriculum order. Generated 2026-06-16.

---

## AdvancedDataTypes / 05_VariableLengthArrays

### `05_VariableLengthArrays/main.c`
```c
#include <stdio.h>

int main()
{
	size_t size = 0;
	printf("Enter the number of elements you want to store: ");
	scanf("%zd", &size);  // zd for size_t

	int values[size];

	for (int i = 0; i < size; ++i)
	{
		values[i] = i;
		printf("%d\n", values[i]);
	}

	return 0;
}
```

### `05_VariableLengthArrays/2darrays.c`
```c
#include <stdio.h>
#include <stdlib.h> // malloc

int sum2darray(int rows, int columns, int arr[rows][columns])
{
	int r, c, tot=0;

	for (r = 0; r < rows; ++r)
		for  (c = 0; c < columns; ++c)
			tot += arr[r][c];
	return tot; 
}

int main() 
{
	int r, c; 

	printf("Enter rows: ");
	scanf("%d", &r);
	printf("\nEnter columns: ");
	scanf("%d", &c);

	// alloc array
	int (*arr)[c] = malloc(r * c * sizeof(int));

	// populate array
	for (int i = 0; i < r; ++i)
		for (int j = 0; j < c; ++j)
			arr[i][j] = i + j;

	printf("\nTotal size: %d", sum2darray(r,c,arr));

	free(arr);
}
```

### `05_VariableLengthArrays/challenge.c`
```c
#include <stdio.h>

int main()
{
	// Goal: sum elements entered by user using a VLA

	printf("How many elements do you want to sum? ");
	int numele;
	scanf("%d", &numele);

	int arr[numele];
	int temp;

	// populate array
	for(int i = 0; i < numele; ++i)
	{
		printf("\nEnter element #%d: ", i+1);
		scanf("%d", &temp);
		arr[i] = temp;
	}

	// Print sum of all elements 
	int sum = 0; // init to 0 to avoid undefined behavior 
	for (int i = 0; i < numele; ++i)
		sum += arr[i];
	printf("Sum of all elements: %d", sum);

	return 0;
}
```

---

## AdvancedDataTypes / 06_FlexibleArrayMembers

### `06_FlexibleArrayMembers/main.c`
```c
#include <stdio.h>
#include <stdlib.h>

// introduced in c99
// when using struct we can declare an array without a dimension
// flexible array members can only declared at the end of a struct
// only one flexible array member allowed per struct
// cannot be the only member of a struct (1 or more fixed members
// if a struct contains a flexible array member cannot be a member of another struct
// struct cannot be statically initialized, must be dynamically allocated
// cannot fix the size of flexible array member at compile time 

struct s {
  int arrsize;
  int arr[]; // size not determined yet
};

int main()
{
  int size = 5;
  struct s *ptr;

  // sizeof ignores the flexible members
  ptr = malloc(sizeof(struct s) + size * sizeof(int));

  free(ptr);
	return 0;
}
```

### `06_FlexibleArrayMembers/challenge1.c`
```c
#include <stdio.h>
#include <stdlib.h>

struct myarray {
  int len;
  int array[];
};

int main ()
{
  int size;
  printf("What is the size?: ");
  scanf("%d", &size);
  
  // dynamically allocate for the struct, set the size
  struct myarray *ptr;
  ptr = malloc(sizeof(struct myarray) + size * sizeof(int));
  ptr->len = size;

  // fill array with junk
  for (int i = 0; i < size; ++i) 
  {
    ptr->array[i] = i*2;
  }

  free(ptr);

  return 0;
}
```

---

## AdvancedDataTypes / 07_ComplexNumberTypes

### `07_ComplexNumberTypes/main.c`
```c
/* Well, at this point in time I don't think I need to know about
 * Complex Number programming - it's part of Jason Fedin's course on udemy
 * if for some reason I need to return back to it at some point. */

int main () 
{
  return 0; 
}
```

---

## AdvancedDataTypes / 08_DesignatedInitializers

### `08_DesignatedInitializers/main.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description:
 * array index [] = value
 * int a[6] = {[4] = 29, [2] = 15}; 
 * equivalent to int a[6] = {0,0,15,0,29,0,0};
 *
 * Can also use ranges
 * int a[] = {[0...9] = 1, [10...99]=2, [100] = 3};
 */

#include <stdio.h>

int main() {
    
    const int arrsize = 100; 
    int numbers [100] = {[0 ... 10] = 20, [21] = 69, [50 ... 99] = 420};

    for(int i = 0; i < arrsize; ++i)
      printf("Array at index %d: %d\n", i, numbers[i]);
    return 0;
}
```

### `08_DesignatedInitializers/struct.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: designated initializers for structs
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
```

---

## BitManipulation / 12_BinaryNumbers

### `12_BinaryNumbers/bitwiseoperatorslogical.txt`
```
Bit manipulation algorithmically manipulates bits or other data shorter than a word.

Common tasks for bit manipulation:
  - low level device control
  - error detection and correction algorithms
  - data compression
  - encryption algorithms
  - optimization

Bitwise operations are substantially faster than division, several times faster
than multiplication, and sometimes significantly faster than addition.

Use Case:
  Bit operations can be on any integer value in C:
  int, short, long, long long, signed, unsigned
  Can be done on chars but NOT on floating-point.

Bitmask is data used for bitwise operations.

You could use an int to store a bunch of data about a person into each
individual bit rather than pushing the data into individual variables.
```

### `12_BinaryNumbers/bitwiselogical.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-28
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
  // AND is frequently used for masking operations

  printf("%d\n", w3); 

  // Bitwise OR
  short int w4 = 147; // 10010011
  short int w5 = 61;  // 00111101
  short int w6 = 0;   // 10111111 = 191 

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

  printf("\nBefore swap. Temp1->%d Temp2->%d ", temp1, temp2);
  temp1 ^= temp2;
  temp2 ^= temp1;
  temp1 ^= temp2; 
    
  printf("\nAfter swap. Temp1->%d Temp2->%d ", temp1, temp2);
  
  // -----------------------------------
  // 1s complement example
  // useful when you do not know the precise bit size of the quantity
  // you're dealing with — makes programs more portable
  signed int s1 = 154; // 10011010
  signed int s2 = 0; 
  
  // 10011010 = 154
  // 01100101 = flip the bits for 2s complement

  return 0;
}
```

### `12_BinaryNumbers/decbinconv.c`
```c
#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <limits.h> // For UINT_MAX

#define MAX_INPUT_LENGTH 100

// Function prototypes
void decToBin(unsigned int num);
void binToDec(const char* num);

int main() {
    char input[MAX_INPUT_LENGTH + 1];

    printf("Enter a number: ");
    if (scanf("%100s", input) != 1) {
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
        binToDec(input);
    } else {
        unsigned long long number = strtoull(input, NULL, 10);
        if (number <= UINT_MAX) {
            decToBin((unsigned int)number);
        } else {
            printf("The number is too large to convert using standard data types.\n");
        }
    }

    return 0;
}

// Convert a decimal number to binary with 8-bit bytes and spaces
void decToBin(unsigned int num) {
    int binary[32];
    int i = 0;

    if (num == 0) {
        printf("00000000\n");
        return;
    }

    while (num > 0) {
        binary[i] = num % 2;
        num /= 2;
        i++;
    }

    for (int j = 31; j >= 0; j--) {
        if (j < i) {
            printf("%d", binary[j]);
        } else {
            printf("0");
        }
        if (j % 8 == 0 && j != 0) {
            printf(" ");
        }
    }
    printf("\n");
}

// Convert a binary string to decimal
void binToDec(const char* num) {
    unsigned long long decimal = 0;
    int length = strlen(num);
    for (int i = 0; i < length; ++i) {
        decimal = decimal * 2 + (num[i] - '0');
    }
    printf("Binary %s converted to decimal: %llu\n", num, decimal);
}
```

---

## BitManipulation / 13_BitwiseOperatorsShifting

### `13_BitwiseOperatorsShifting/leftshift.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-28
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
```

### `13_BitwiseOperatorsShifting/shiftright.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-28
 */

#include <stdio.h>

int main() {
  
  unsigned int w1 = 41518328;
  unsigned int result = 0;

  printf("w1 -> %d", w1);
  result = w1 >> 1;
  printf("\nw1 >> 1 -> %d", result);
  
  return 0;
}
```

---

## BitManipulation / 14_bitmasks

### `14_bitmasks/bitmasks.c`
```c
#include <stdio.h>

int main()
{
  // OR is useful to turn only particular bits on 

  int flags = 15; // 0000 1111
  int mask = 182; // 1011 0110

  flags |= mask; // 1011 1111

  // AND is useful to turn bits off 

  int flags2 = 15; 
  flags2 = flags2 & ~(mask); // 0000 1001 

  // toggling on or off is done with XOR
  int flags3 = 15;
  flags3 = flags ^ mask; // 1011 1001 — everything is flipped 

  // how do we check that bits are actually set?
  // if ((flags & MASK) == MASK)
  //    foo();

  return 0;
}
```

---

## BitManipulation / 15_bitdatapacking

### `15_bitdatapacking/challenge_databits.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-02-04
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
  else
  {
    printf("\nNumber before setting %d bit: %d (dec)", bit, num);
    num |= (1 << bit);
    printf("\nNumber after setting %d bit: %d (dec)", bit, num);
  }
  return 0;
}
```

---

## BitManipulation — challenge

### `BitManipulation/challenge_bitwiseoperators.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-02-04
 */

#include <stdio.h>

void decToBin(unsigned int num) {
    int binary[32];
    int i = 0;

    if (num == 0) {
        printf("00000000\n");
        return;
    }

    while (num > 0) {
        binary[i] = num % 2;
        num /= 2;
        i++;
    }

    for (int j = 31; j >= 0; j--) {
        if (j < i) {
            printf("%d", binary[j]);
        } else {
            printf("0");
        }
        if (j % 8 == 0 && j != 0) {
            printf(" ");
        }
    }
    printf("\n");
}

int main() {
    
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
```

---

## StorageClasses / 04_Typedef

### `StorageClasses/04_Typedef/main.c`
```c
#include <stdio.h>

// typedefs lead to added readability 
// typedefs make programs more portable 
typedef int* iptr;  // alias of a pointer to an int

// define just literally replaces the two string wise
#define peach int
unsigned peach i;

typedef int banana;
// unsigned banana i; // illegal because we already declared banana as a standard int

// don't bother using typedefs for structs
// use typedefs for types that combine arrays, structs, pointers or functions
// use typedefs for portable types 
// use typedefs for casting (esp complicated type casts) 

int main()
{
	iptr p;         // same as int* p
	iptr a, *b;     // b is an int**
	iptr myarray[10]; // same as int* myarray[10]

	return 0;
}
```

---

## TypeQualifiers / 09_const

### `TypeQualifiers/09_const/header.h`
```c
extern const char* DaysOfWeek[];
```

### `TypeQualifiers/09_const/main.c`
```c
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

// const can be used on globals — makes globals much less risky
// try to use const on globals whenever possible
const char* DaysOfWeek[] = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"}; 

int main() {
    const double pi = 3.141592654;
    // pi /= 2  // illegal
    
    const int days[12] = {31,28,31,30};

    const const const const const int weird; // legal but strange — idempotency
                                             
    float *const constpointer;   // const pointer — addr cannot change
    const float *pf;             // pointer to const value — addr can change, value cannot
    const float * const ptr;     // addr cannot change AND value cannot change
    float const * pfc;           // same as const float *pfc — order doesn't matter

    for (int i = 0; i < 7; ++i)
      printf("%s\n", DaysOfWeek[i]);
    
    return 0;
}
```

---

## TypeQualifiers / 10_volatile

### `TypeQualifiers/10_volatile/main.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: hint to compiler to not CPU-cache the data since you know it will change.
 * Important for embedded programming / scarce resources, and threading.
 *
 * 3 types of variables that should use volatile:
 *   - memory-mapped peripheral registers
 *   - global vars modified by an interrupt service routine
 *   - global vars accessed by multiple tasks within a multi-threaded app
 */

#include <stdio.h>

int main() {
    volatile int loc1;
    
    // some things should be const AND volatile:
    // system time is const to prevent program from changing it, but the value
    // has to be volatile because it will constantly change from another process (the system)
    const volatile int systemtime;
    
    int arr[5] = {1,2,3,4,5};
    volatile int * ptr = (volatile int *)arr;

    printf("%d\n", ptr[0]);

    return 0;
}
```

---

## TypeQualifiers / 11_restrict

### `TypeQualifiers/11_restrict/main.c`
```c
/**
 * Author: Collin Little
 * Date: 2025-01-24
 * Description: restrict tells the compiler that a pointer is the ONLY reference
 * to the value it points to throughout its scope.
 *   - tells compiler it doesn't need additional alias checks
 *   - not supported by C++
 */

#include <stdio.h>
#include <malloc.h>

void f1 (int n, float * restrict a1, const float * restrict a2)
{
  int i;
  for(i = 0; i < n; ++i)
    a1[i] += a2[i];
}

int main() {
    float array1[] = {1.0, 2.0, 3.0, 4.0, 5.0};
    float array2[] = {10.0, 20.0, 30.0, 40.0, 50.0};

    // another pointer to the same array1
    float *b = array1;

    f1(5, array1, array2);

    // !!! dangerous: the function was expecting no other pointer to alias array1
    b[0] = 100.0;

    for (int i = 0; i < 5; ++i) {
        printf("%f\n", array1[i]);
    }

  return 0;
}
```
