/**
 * Author: Collin Little
 * Date: 2026-06-26
 * Description:
 *
 * write a prog that contains following bit fields in a structure
 * a box that can be opaque/transparent (1/0)
 * fill color from palette of: black, red, green, yellow, blue, magenta, cyan
 * or white (8 possible, but a 3 bit unit works)
 * a border shown or hidden (1/0)
 * a border color selected from the same palette used for fill color (3 bits)
 * a border line style of solid, dotted dashed (3 possible, 2 bit)
 *
 * total of 10 bits needed for these properties
 *
 * padding will bring struct up to 16 total bits (otherwise would be 10 bits)
 *
 * use 1 for opaque and 0 for transparency for box/border selector
 *
 * colors can simply be on/off (and not a scale of 0-255 RGB)
 * 000 - 0 - black
 * 001 - 1 - red
 * 010 - 2 - green
 * 011 - 3 - yellow
 * 100 - 4 - blue
 * 101 - 5 - magenta
 * 110 - 6 - cyan
 * 111 - 7 - white
 *
 * init struct and set bit fields to default values
 * display default values
 * change values accessing each bitfield
 * display changed values
 *
 * you _could_ use bitwise operators and bitmasks to store/read/write bits
 * how much harder would it be?
 */

#include <stdio.h>

// recall that unsigned int is 16 bits (2 bytes)
struct box_structure {
    unsigned int : 10; // padding
    unsigned int is_opaque : 1;
    unsigned int fill_color : 3;
    unsigned int is_border_shown : 1;
    unsigned int border_color : 3;
    unsigned int border_style : 2;
};

enum color_options {
    BLACK = 0,
    RED = 1,
    GREEN = 2,
    YELLOW = 3,
    BLUE = 4,
    MAGENTA = 5,
    CYAN = 6,
    WHITE = 7
};

enum style_options { SOLID = 0, DOTTED = 1, DASHED = 2 };

const char *color_names[] = {"black", "red", "green", "yellow", "blue", "magenta", "cyan", "white"};

const char *style_names[] = {"solid", "dotted", "dashed"};

// no bounds checking, but I realize how to and that it's missing
const char *display_color(int colorEnumArg, const char *colorNamesArg[]) {
    return colorNamesArg[colorEnumArg];
}

const char *display_style(int styleEnumArg, const char *styleNamesArg[]) {
    return styleNamesArg[styleEnumArg];
}

const char *display_transparency(int input) {
    if (input == 0)
        return "transparent";
    else if (input == 1)
        return "opaque";
    else
        return "oops";
};

const char *display_border_transparency(int input) {
    if (input == 0)
        return "transparent";
    else if (input == 1)
        return "opaque";
    else
        return "oops";
};

int main() {

    struct box_structure newbox;
    newbox.is_opaque = 0;
    newbox.fill_color = BLUE; // from enum decl
    newbox.border_color = WHITE;
    newbox.border_style = DOTTED;
    newbox.is_border_shown = 1;

    printf("+++ New Box Defaults +++\n");
    printf("\nFill Color: %s", display_color(newbox.fill_color, color_names));
    printf("\nThe box is: %s", display_transparency(newbox.is_opaque));
    printf("\nThe box's border is: %s", display_border_transparency(newbox.is_border_shown));
    printf("\nThe box's border style is: %s", display_style(newbox.border_style, style_names));
    printf("\nThe box's border color is: %s", display_color(newbox.border_color, color_names));

    // set new values
    newbox.is_opaque = 1;
    newbox.fill_color = RED;
    newbox.border_color = CYAN;
    newbox.border_style = DASHED;
    newbox.is_border_shown = 0;

    printf("\n\n+++ Box After Changes +++\n");
    printf("\nFill Color: %s", display_color(newbox.fill_color, color_names));
    printf("\nThe box is: %s", display_transparency(newbox.is_opaque));
    printf("\nThe box's border is: %s", display_border_transparency(newbox.is_border_shown));
    printf("\nThe box's border style is: %s", display_style(newbox.border_style, style_names));
    printf("\nThe box's border color is: %s", display_color(newbox.border_color, color_names));

    return 0;
}
