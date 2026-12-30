/*
 * Problem #49 - Maximum and Its Frequency
 * Read N integers. Determine the maximum value and how many times it occurs.
 * Input: N followed by N integers.
 * Output: The maximum value and its frequency.
 *
 * Example:
 *   Input:
 *     7
 *     4 9 2 9 5 9 1
 *   Output:
 *     Maximum: 9
 *     Frequency: 3
 */
#include <stdio.h>

int main(void) {
    int n, x, max, freq;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter value 1: ");
    scanf("%d", &x);
    max = x;
    freq = 1;                 // the first number has been seen once

    for (int i = 2; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x > max) {
            max = x;          // new champion: restart the count
            freq = 1;
        } else if (x == max) {
            freq++;           // another copy of the current champion
        }
    }

    printf("Maximum: %d\n", max);
    printf("Frequency: %d\n", freq);
    return 0;
}
