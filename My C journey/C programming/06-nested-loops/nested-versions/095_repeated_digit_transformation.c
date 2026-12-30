/*
 * Problem #95 - Repeated Digit Transformation
 * Starting with a positive integer, repeatedly replace it with the product of its non-
 * zero digits. Stop when the value becomes a single digit. Count how many
 * transformations occur.
 * Input: A positive integer.
 * Output: The number of transformations.
 *
 * Example:
 *   Input:
 *     679
 *   Output:
 *     5
 *
 * Nested-loop version: One loop is used for both jobs in the single-loop version. Here the outer loop counts the transformations and the inner loop multiplies the non-zero digits.
 */
#include <stdio.h>

int main(void) {
    int n, steps = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Outer loop: repeat until only one digit is left.
    while (n >= 10) {
        int product = 1;

        // Inner loop: multiply the non-zero digits of n.
        while (n > 0) {
            int digit = n % 10;
            if (digit != 0) {
                product *= digit;
            }
            n = n / 10;
        }

        n = product;
        steps++;
    }

    printf("%d\n", steps);
    return 0;
}
