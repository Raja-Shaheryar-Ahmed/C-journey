/*
 * Problem #50 - Minimum and Its Frequency
 * Read N integers. Determine the minimum value and how many times it occurs.
 * Input: N followed by N integers.
 * Output: The minimum and its frequency.
 *
 * Example:
 *   Input:
 *     6
 *     4 2 7 2 9 2
 *   Output:
 *     Minimum: 2
 *     Frequency: 3
 */
#include <stdio.h>

int main(void) {
    int n, x, min, freq;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    printf("Enter value 1: ");
    scanf("%d", &x);
    min = x;
    freq = 1;

    for (int i = 2; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (x < min) {
            min = x;
            freq = 1;         // restart the count for the new minimum
        } else if (x == min) {
            freq++;
        }
    }

    printf("Minimum: %d\n", min);
    printf("Frequency: %d\n", freq);
    return 0;
}
