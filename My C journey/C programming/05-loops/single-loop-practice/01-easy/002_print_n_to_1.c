/*
 * Problem #2 - Print N to 1
 * Read N and print the integers from N down to 1, one per line.
 * Input: A positive integer N.
 * Output: Numbers from N down to 1, one per line.
 *
 * Example:
 *   Input:
 *     5
 *   Output:
 *     5
 *     4
 *     3
 *     2
 *     1
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // Start at n, keep going while i >= 1, subtract 1 each time.
    for (int i = n; i >= 1; i--) {
        printf("%d\n", i);
    }

    return 0;
}
