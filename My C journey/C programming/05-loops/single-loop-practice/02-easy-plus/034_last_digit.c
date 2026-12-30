/*
 * Problem #34 - Last Digit
 * Extract the last digit of a positive integer using a loop. (Modified slightly: the
 * original said "repeated division", but dividing by 10 removes the last digit rather
 * than reading it, so we use repeated subtraction of 10.)
 * Input: A positive integer.
 * Output: Its last digit.
 *
 * Example:
 *   Input:
 *     7384
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Subtract 10 until fewer than 10 remain.
    // What is left over is exactly the last digit.
    while (n >= 10) {
        n = n - 10;
    }

    printf("%d\n", n);
    return 0;
}
