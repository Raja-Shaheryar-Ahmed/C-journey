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
 */
#include <stdio.h>

int main(void) {
    long long n, rest, product = 1;
    int steps = 0, digit;
    printf("Enter a number: ");
    scanf("%lld", &n);

    rest = n;                      // digits of the current value not yet used

    // ONE loop handles both "multiply the digits" and "repeat".
    while (n >= 10) {
        digit = rest % 10;
        if (digit != 0) {
            product *= digit;         // skip zero digits
        }
        rest = rest / 10;

        if (rest == 0) {           // all digits used: one transformation done
            n = product;              // the product becomes the new number
            rest = product;
            product = 1;
            steps++;
        }
    }

    printf("%d\n", steps);
    return 0;
}
