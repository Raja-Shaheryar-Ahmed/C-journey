/*
 * Problem #47 - Smallest Digit
 * Find the smallest digit in a positive integer.
 * Input: A positive integer.
 * Output: The smallest digit.
 *
 * Example:
 *   Input:
 *     58329
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int n, digit, min = 9;    // 9 is the largest possible digit
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit < min) {
            min = digit;
        }
        n = n / 10;
    }

    printf("%d\n", min);
    return 0;
}
