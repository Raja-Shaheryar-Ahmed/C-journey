/*
 * Problem #54 - First Multiple of 7
 * Read positive integers until a number divisible by 7 is entered. Print that number.
 * Input: Positive integers, with at least one multiple of 7.
 * Output: The first multiple of 7.
 *
 * Example:
 *   Input:
 *     5
 *     11
 *     13
 *     21
 *   Output:
 *     21
 */
#include <stdio.h>

int main(void) {
    int x;

    scanf("%d", &x);
    while (x % 7 != 0) {      // keep reading while it is NOT a multiple of 7
        scanf("%d", &x);
    }

    printf("%d\n", x);
    return 0;
}
