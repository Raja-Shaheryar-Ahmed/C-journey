/*
 * Problem #96 - Digital Persistence
 * Repeatedly replace a positive integer with the product of all its digits until a
 * single digit remains. Output the final digit and the number of transformations.
 * Input: A positive integer.
 * Output: The final digit and the number of steps.
 *
 * Example:
 *   Input:
 *     39
 *   Output:
 *     Final digit: 4
 *     Steps: 3
 *
 * Nested-loop version: One loop is used for both jobs in the single-loop version. Here the outer loop counts the steps and the inner loop multiplies the digits.
 */
#include <stdio.h>

int main(void) {
    int n, steps = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Outer loop: repeat until only one digit is left.
    while (n >= 10) {
        long long product = 1;

        // Inner loop: multiply all the digits of n.
        while (n > 0) {
            product *= n % 10;
            n = n / 10;
        }

        n = (int)product;
        steps++;
    }

    printf("Final digit: %d\n", n);
    printf("Steps: %d\n", steps);
    return 0;
}
