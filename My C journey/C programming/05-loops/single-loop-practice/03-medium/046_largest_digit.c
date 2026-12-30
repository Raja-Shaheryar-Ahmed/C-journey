/*
 * Problem #46 - Largest Digit
 * Find the largest digit appearing in a positive integer.
 * Input: A positive integer.
 * Output: The largest digit.
 *
 * Example:
 *   Input:
 *     58329
 *   Output:
 *     9
 */
#include <stdio.h>

int main(void) {
    int n, digit, max = 0;    // 0 is safe: every digit is at least 0
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit > max) {
            max = digit;
        }
        n = n / 10;
    }

    printf("%d\n", max);
    return 0;
}
