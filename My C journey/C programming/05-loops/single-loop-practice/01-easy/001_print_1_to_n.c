/*
 * Problem #1 - Print 1 to N
 * Read an integer N and print all integers from 1 through N, one per line.
 * Input: A positive integer N.
 * Output: The integers from 1 to N, one per line.
 *
 * Example:
 *   Input:
 *     5
 *   Output:
 *     1
 *     2
 *     3
 *     4
 *     5
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // Start at 1, keep going while i <= n, add 1 each time.
    for (int i = 1; i <= n; i++) {
        printf("%d\n", i);
    }

    return 0;
}
