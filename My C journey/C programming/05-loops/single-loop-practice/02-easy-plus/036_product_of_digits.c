/*
 * Problem #36 - Product of Digits
 * Calculate the product of all digits of a positive integer.
 * Input: A positive integer.
 * Output: The product of its digits.
 *
 * Example:
 *   Input:
 *     234
 *   Output:
 *     24
 */
#include <stdio.h>

int main(void) {
    int n;
    long long product = 1;    // product accumulators start at 1
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        product *= n % 10;    // multiply by the last digit
        n = n / 10;
    }

    printf("%lld\n", product);
    return 0;
}
