/*
 * Problem #74 - Digital Root
 * Repeatedly replace a number with the sum of its digits until only one digit remains.
 * Input: A positive integer.
 * Output: The final single digit.
 *
 * Example:
 *   Input:
 *     9875
 *   Output:
 *     2
 *
 * Nested-loop version: The single-loop version lets one loop alternate between summing digits and restarting. Here the outer loop repeats the process and the inner loop sums the digits.
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Outer loop: repeat until only one digit is left.
    while (n >= 10) {
        int sum = 0;

        // Inner loop: add up the digits of n.
        while (n > 0) {
            sum += n % 10;
            n = n / 10;
        }

        n = sum;
    }

    printf("%d\n", n);
    return 0;
}
