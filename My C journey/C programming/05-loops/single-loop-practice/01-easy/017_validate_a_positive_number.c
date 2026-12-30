/*
 * Problem #17 - Validate a Positive Number
 * Keep asking the user for an integer until a positive value is entered. Print the
 * accepted positive value.
 * Input: Integers, possibly including invalid non-positive values.
 * Output: The accepted positive value.
 *
 * Example:
 *   Input:
 *     -5
 *     0
 *     -2
 *     7
 *   Output:
 *     7
 */
#include <stdio.h>

int main(void) {
    int x;

    // A do-while always runs its body at least once,
    // which is perfect for "ask first, check afterwards".
    do {
        printf("Enter a positive integer: ");
        scanf("%d", &x);
    } while (x <= 0);         // repeat while the value is INVALID

    printf("%d\n", x);
    return 0;
}
