/*
 * Problem #35 - First Digit
 * Find the first (leftmost) digit of a positive integer.
 * Input: A positive integer.
 * Output: The first digit.
 *
 * Example:
 *   Input:
 *     7384
 *   Output:
 *     7
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Chop off the last digit until only one digit is left.
    while (n >= 10) {
        n = n / 10;
    }

    printf("%d\n", n);
    return 0;
}
