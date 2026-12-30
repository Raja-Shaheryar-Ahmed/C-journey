/*
 * Problem #98 - Running Statistics Until Zero
 * Read integers until 0. After every input, maintain the minimum, maximum, count and sum
 * of all values received so far. At the end, output the count, minimum, maximum and
 * average. (The title in the original set said "Running Median", but only these four
 * statistics are asked for.)
 * Input: Integers ending with 0.
 * Output: The final count, minimum, maximum and average.
 *
 * Example:
 *   Input:
 *     8
 *     3
 *     10
 *     5
 *     0
 *   Output:
 *     Count: 4
 *     Minimum: 3
 *     Maximum: 10
 *     Average: 6.5
 */
#include <stdio.h>

int main(void) {
    int x, count = 0, min = 0, max = 0;
    double sum = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        if (count == 0) {
            min = x;          // the first value sets both extremes
            max = x;
        } else {
            if (x < min) {
                min = x;
            }
            if (x > max) {
                max = x;
            }
        }
        sum += x;
        count++;
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    if (count == 0) {
        printf("Count: 0\n");       // nothing to report for an empty sequence
    } else {
        printf("Count: %d\n", count);
        printf("Minimum: %d\n", min);
        printf("Maximum: %d\n", max);
        printf("Average: %g\n", sum / count);
    }
    return 0;
}
