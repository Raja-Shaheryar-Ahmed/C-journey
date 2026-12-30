/*
 * Problem #13 - Factorial
 * Calculate N! (N factorial), the product 1 x 2 x 3 x ... x N. By definition 0! = 1.
 * Input: A non-negative integer N.
 * Output: The factorial of N.
 *
 * Example:
 *   Input:
 *     5
 *   Output:
 *     120
 */
#include <stdio.h>

int main(void) {
    int n;
    long long fact = 1;       // a product accumulator starts at 1, NOT 0
    printf("Enter a number: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i++) {
        fact = fact * i;
    }

    printf("%lld\n", fact);
    return 0;
}
