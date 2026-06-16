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

  // toggling on or off is done with xor
  int flags3 = 15;
  flags3 = flags ^ mask; // 1011 1001 .... everything is flipped 


  // how do we check that bits are actually set?
  // if ((flags & MASK) == MASK)
  //    foo();
  return 0;
}
