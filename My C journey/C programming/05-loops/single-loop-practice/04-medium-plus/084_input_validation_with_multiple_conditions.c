/*
 * Problem #84 - Input Validation With Multiple Conditions
 * Ask for an integer representing a percentage. Continue until the value is between 0
 * and 100, inclusive.
 * Input: Integers.
 * Output: The accepted percentage.
 *
 * Example:
 *   Input:
 *     -10
 *     150
 *     80
 *   Output:
 *     80
 */
#include <stdio.h>

int main(void) {
    int percent;

    do {
        printf("Enter a percentage (0-100): ");
        scanf("%d", &percent);
    } while (percent < 0 || percent > 100);   // repeat when out of range

    printf("%d\n", percent);
    return 0;
}
