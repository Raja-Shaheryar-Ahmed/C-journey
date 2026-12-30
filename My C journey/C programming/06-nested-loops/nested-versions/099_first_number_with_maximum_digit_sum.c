/*
 * Problem #99 - First Number With Maximum Digit Sum
 * Read N positive integers, each with at most 4 digits (1 to 9999). Determine which
 * number has the largest digit sum. If several numbers have the same maximum digit sum,
 * report the first one. Print the number and its digit sum. (Modified slightly: the
 * digits are added using arithmetic instead of an inner loop.)
 * Input: N followed by N positive integers (each at most 9999).
 * Output: The selected number, then its digit sum, on separate lines.
 *
 * Example:
 *   Input:
 *     5
 *     123
 *     99
 *     450
 *     876
 *     42
 *   Output:
 *     876
 *     21
 *
 * Nested-loop version: The single-loop version only accepts numbers up to 9999. Here an inner loop adds the digits, so any int works.
 */
#include <stdio.h>

int main(void) {
    int n, best = 0, bestSum = -1;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    // Outer loop: read the N numbers (any size that fits in an int).
    for (int i = 0; i < n; i++) {
        int x;
        printf("Enter value %d: ", i+1);
        scanf("%d", &x);

        // Inner loop: add up the digits of x.
        int sum = 0, temp = x;
        while (temp > 0) {
            sum += temp % 10;
            temp = temp / 10;
        }

        if (sum > bestSum) {         // strict > keeps the first on a tie
            bestSum = sum;
            best = x;
        }
    }

    printf("%d\n%d\n", best, bestSum);
    return 0;
}
