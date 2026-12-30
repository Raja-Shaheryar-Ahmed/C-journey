/*
 * Problem #100 - Single-Loop Sequence Analyzer
 * Read integers until 0. Analyze the sequence and report: (1) number of values, (2) sum,
 * (3) minimum, (4) maximum, (5) number of even values, (6) number of positive values,
 * (7) number of negative values, (8) number of times the sequence increases from one
 * value to the next, (9) number of times it decreases, (10) number of equal adjacent
 * pairs. The sentinel 0 is not part of the sequence.
 * Input: A sequence of integers ending with 0.
 * Output: All ten statistics.
 *
 * Example:
 *   Input:
 *     5
 *     7
 *     7
 *     2
 *     -4
 *     8
 *     0
 *   Output:
 *     Count: 6
 *     Sum: 25
 *     Minimum: -4
 *     Maximum: 8
 *     Even: 3
 *     Positive: 5
 *     Negative: 1
 *     Increasing: 2
 *     Decreasing: 2
 *     Equal: 1
 */
#include <stdio.h>

int main(void) {
    int x, prev = 0;
    int count = 0, min = 0, max = 0, even = 0, positive = 0, negative = 0;
    int increasing = 0, decreasing = 0, equal = 0;
    long long sum = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        count++;
        sum += x;

        if (count == 1) {             // first value: set the extremes
            min = x;
            max = x;
        } else {
            if (x < min) {
                min = x;
            }
            if (x > max) {
                max = x;
            }
            // compare with the previous value
            if (x > prev) {
                increasing++;
            } else if (x < prev) {
                decreasing++;
            } else {
                equal++;
            }
        }

        if (x % 2 == 0) {
            even++;
        }
        if (x > 0) {
            positive++;
        } else {
            negative++;           // x is never 0 here, so this means negative
        }

        prev = x;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    if (count == 0) {
        printf("Count: 0\n");
    } else {
        printf("Count: %d\n", count);
        printf("Sum: %lld\n", sum);
        printf("Minimum: %d\n", min);
        printf("Maximum: %d\n", max);
        printf("Even: %d\n", even);
        printf("Positive: %d\n", positive);
        printf("Negative: %d\n", negative);
        printf("Increasing: %d\n", increasing);
        printf("Decreasing: %d\n", decreasing);
        printf("Equal: %d\n", equal);
    }
    return 0;
}
