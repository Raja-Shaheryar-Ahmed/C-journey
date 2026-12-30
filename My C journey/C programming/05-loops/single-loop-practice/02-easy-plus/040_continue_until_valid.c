/*
 * Problem #40 - Continue Until Valid
 * Ask for a number between 1 and 100. Continue requesting input until a valid value is
 * entered.
 * Input: Integers.
 * Output: The accepted valid value.
 *
 * Example:
 *   Input:
 *     150
 *     -4
 *     101
 *     75
 *   Output:
 *     75
 */
#include <stdio.h>

int main(void) {
    int x;

    do {
        printf("Enter a number (1-100): ");
        scanf("%d", &x);
    } while (x < 1 || x > 100);   // invalid if too small OR too large

    printf("%d\n", x);
    return 0;
}
