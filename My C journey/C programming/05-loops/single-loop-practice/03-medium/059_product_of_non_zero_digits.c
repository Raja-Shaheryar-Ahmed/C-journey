/*
 * Problem #59 - Product of Non-Zero Digits
 * Multiply every non-zero digit of a positive integer. Ignore zero digits.
 * Input: A positive integer.
 * Output: The product.
 *
 * Example:
 *   Input:
 *     2045
 *   Output:
 *     40
 */
#include <stdio.h>

int main(void) {
    int n, digit;
    long long product = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    while (n > 0) {
        digit = n % 10;
        if (digit != 0) {         // a 0 would wipe out the whole product
            product *= digit;
        }
        n = n / 10;
    }

    printf("%lld\n", product);
    return 0;
}
