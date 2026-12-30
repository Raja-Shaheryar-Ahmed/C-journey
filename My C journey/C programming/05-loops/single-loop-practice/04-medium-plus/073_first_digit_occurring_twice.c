/*
 * Problem #73 - First Digit Occurring Twice
 * Process the digits of a number from right to left. Stop when you encounter a digit
 * that has already appeared earlier in the scan. Output that digit. If no digit repeats,
 * output NONE.
 * Input: A positive integer.
 * Output: The first repeated digit encountered during the scan, or NONE.
 *
 * Example:
 *   Input:
 *     12321
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int n, digit, bit, seen = 0, found = 0, repeated = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // "seen" is a memory board stored in ONE number.
    // Digit d owns the place worth 2^d: 1, 2, 4, 8, ... 512.
    // If that place holds a 1, we have already met digit d.
    while (n > 0 && found == 0) {
        digit = n % 10;

        // Work out the place value that belongs to this digit.
        if (digit == 0) {
            bit = 1;
        } else if (digit == 1) {
            bit = 2;
        } else if (digit == 2) {
            bit = 4;
        } else if (digit == 3) {
            bit = 8;
        } else if (digit == 4) {
            bit = 16;
        } else if (digit == 5) {
            bit = 32;
        } else if (digit == 6) {
            bit = 64;
        } else if (digit == 7) {
            bit = 128;
        } else if (digit == 8) {
            bit = 256;
        } else {
            bit = 512;
        }

        if ((seen / bit) % 2 == 1) {      // is our place already marked?
            found = 1;
            repeated = digit;
        } else {
            seen = seen + bit;            // mark the place
        }
        n = n / 10;
    }

    if (found == 1) {
        printf("%d\n", repeated);
    } else {
        printf("NONE\n");
    }
    return 0;
}
