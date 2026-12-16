#include <stdio.h>
/*
    Display Bit Pattern
    Print the binary bit pattern of an integer, grouping the bits into nibbles of 4
    separated by spaces. main() is done.
*/
void displayBitPattern(int val);

int main()
{
    displayBitPattern(2000000);
    return 0;
}
void displayBitPattern(int val)
{
    // TODO: walk a single-bit mask from the most significant bit down to the least
    //       (mask starts at 1 << (highest bit) and is >>= 1 each step).
    //       Print 1 when (val & mask) is set, 0 otherwise.
    //       Print a space every 4 bits so the output is readable.
}
