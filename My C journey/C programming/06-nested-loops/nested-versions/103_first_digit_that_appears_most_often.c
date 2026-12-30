/*
 * Problem #103 - First Digit That Appears Most Often
 * Given a positive integer, determine which digit has the highest occurrence count. In
 * the case of a tie, report the smallest tied digit. Print the digit and its count.
 * Input: A positive integer.
 * Output: The selected digit and its occurrence count, on separate lines.
 *
 * Example:
 *   Input:
 *     1122333
 *   Output:
 *     3
 *     3
 *
 * Nested-loop version: The single-loop version keeps ten separate counters. Here the outer loop tries each digit 0 to 9 and the inner loop counts it.
 */
#include <stdio.h>

int main(void) {
    int n, bestDigit = 0, bestCount = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    // Outer loop: try each digit from 0 to 9 (smallest first).
    for (int d = 0; d <= 9; d++) {
        int count = 0, temp = n;

        // Inner loop: count how often d appears in n.
        while (temp > 0) {
            if (temp % 10 == d) {
                count++;
            }
            temp = temp / 10;
        }

        if (count > bestCount) {     // strict > keeps the smaller digit on a tie
            bestCount = count;
            bestDigit = d;
        }
    }

    printf("%d\n%d\n", bestDigit, bestCount);
    return 0;
}
