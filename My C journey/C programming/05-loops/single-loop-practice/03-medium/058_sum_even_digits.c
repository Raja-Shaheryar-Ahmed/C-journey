/*
 * Problem #58 - Sum Even Digits
 * Calculate the sum of only the even digits of a positive integer.
 * Input: A positive integer.
 * Output: The sum of the even digits.
 *
 * Example:
 *   Input:
 *     583246
 *   Output:
 *     20
 */
#include <stdio.h>

int main(void) {
    int n, digit, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit % 2 == 0) {     // filter: keep only even digits
            sum += digit;
        }
        n = n / 10;
    }

    printf("%d\n", sum);
    return 0;
}
