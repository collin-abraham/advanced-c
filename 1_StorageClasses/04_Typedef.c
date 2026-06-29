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
	iptr p;  // same as int* p

	iptr a, *b; // b is a int ** 

	iptr myarray[10];  // same as int* myarray[10]

	return 0;
}