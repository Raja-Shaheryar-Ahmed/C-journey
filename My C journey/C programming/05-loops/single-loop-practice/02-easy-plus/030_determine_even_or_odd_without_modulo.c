/*
 * Problem #30 - Determine Even or Odd Without Modulo
 * Determine whether a positive integer is even or odd using repeated subtraction rather
 * than the modulo operator.
 * Input: A positive integer.
 * Output: Even or Odd.
 *
 * Example:
 *   Input:
 *     14
 *   Output:
 *     Even
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Take away 2 again and again. What is left must be 0 or 1.
    while (n >= 2) {
        n = n - 2;
    }

    if (n == 0) {
        printf("Even\n");     // nothing left over
    } else {
        printf("Odd\n");      // exactly 1 left over
    }
    return 0;
}
