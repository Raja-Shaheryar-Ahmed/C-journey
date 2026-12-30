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
 */
#include <stdio.h>

int main(void) {
    long long n, rest, product = 1;
    int steps = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);

    rest = n;

    while (n >= 10) {
        product *= rest % 10;         // multiply by the last digit
        rest = rest / 10;

        if (rest == 0) {              // finished multiplying one whole number
            n = product;
            rest = product;
            product = 1;
            steps++;
        }
    }

    printf("Final digit: %lld\n", n);
    printf("Steps: %d\n", steps);
    return 0;
}
