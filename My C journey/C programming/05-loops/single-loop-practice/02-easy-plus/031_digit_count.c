/*
 * Problem #31 - Digit Count
 * Count the number of decimal digits in a positive integer.
 * Input: A positive integer.
 * Output: The number of digits.
 *
 * Example:
 *   Input:
 *     58392
 *   Output:
 *     5
 */
#include <stdio.h>

int main(void) {
    int n, count = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Dividing by 10 chops off the last digit.
    // Keep chopping until nothing is left.
    while (n > 0) {
        count++;              // one more digit removed
        n = n / 10;
    }

    printf("%d\n", count);
    return 0;
}
