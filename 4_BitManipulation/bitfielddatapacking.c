/**
 * Author: Collin Little
 * Date: 2026-06-25
 * Description:
 * - many sophisticated operations can be performed on bits, often performed
 *   on data that contained packed info
 *
 * - if an entire byte doesn't have to represent data, the other bits can be
 *   played around with - flags that are used for true/false can be
 *   represented in a single bit on a computer
 *
 * - bitfields and bitwise operators are used to pack data
 *
 * - you could use an unsigned int/long to hold data, but you also could
 *   use a struct the same size to hold the same data, right?
 *
 * - so we'll design a bit structure to address individual bits or groups
 *   of bits in a value . details are implementation independent
 *
 */

#include <stdio.h>

struct packed_struct {
    unsigned int : 3;    // pad by three
    unsigned int f1 : 1; // three flags
    unsigned int f2 : 1;
    unsigned int f3 : 1;
    unsigned int type : 8;   // 0 - 255 member type
    unsigned int index : 18; // 18 bits
};

int main() {

    /* should use explicit declarations of signed/unsigned int to avoid any is
     * sues with hardware dependences. c99/c11 allow type _Bool bit fields,
     * All-in-all this is just more efficient to store dota; set and retrieve
     * values */

    /*
     * bit field declared by following a uint member name with a colon :
     * int constant is placed afte the colon for the width of field that
     * explains the bit in which member is stored.
     * The const width must be an int between 0 and total number of bits
     * (but depends on your platform)
     * */

    struct packed_struct packed_data;

    packed_data.type = 7;

    // reading bits?
    unsigned int bit = packed_data.type;

    unsigned int i = packed_data.index / 5 + 1; // can do arithmetic on int

    return 0;
}
