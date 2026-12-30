/*
 * Problem #37 - Count a Specific Digit
 * Given a number and a target digit, count how many times that digit occurs.
 * Input: A positive integer, and a digit from 0 to 9.
 * Output: The number of occurrences.
 *
 * Example:
 *   Input:
 *     5052505
 *     5
 *   Output:
 *     4
 */
#include <stdio.h>

int main(void) {
    int n, target, count = 0;
    printf("Enter a number and the digit to count: ");
    scanf("%d %d", &n, &target);

    while (n > 0) {
        if (n % 10 == target) {   // does the last digit match?
            count++;
        }
        n = n / 10;
    }

    printf("%d\n", count);
    return 0;
}
