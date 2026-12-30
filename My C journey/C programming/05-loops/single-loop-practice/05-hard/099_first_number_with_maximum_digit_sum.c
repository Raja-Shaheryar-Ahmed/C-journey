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
 */
#include <stdio.h>

int main(void) {
    int n, x, sum, best = 0, bestSum = -1;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);

        // Four-digit arithmetic: no inner loop required.
        sum = x % 10              // units
            + x / 10 % 10         // tens
            + x / 100 % 10        // hundreds
            + x / 1000;           // thousands

        if (sum > bestSum) {      // strictly >: ties keep the first
            bestSum = sum;
            best = x;
        }
    }

    printf("%d\n", best);
    printf("%d\n", bestSum);
    return 0;
}
