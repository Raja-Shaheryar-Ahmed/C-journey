/*
 * Problem #32 - Digit Sum
 * Calculate the sum of all digits of a positive integer.
 * Input: A positive integer.
 * Output: The digit sum.
 *
 * Example:
 *   Input:
 *     5832
 *   Output:
 *     18
 */
#include <stdio.h>

int main(void) {
    int n, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        sum += n % 10;        // n % 10 is the LAST digit
        n = n / 10;           // remove that last digit
    }

    printf("%d\n", sum);
    return 0;
}
