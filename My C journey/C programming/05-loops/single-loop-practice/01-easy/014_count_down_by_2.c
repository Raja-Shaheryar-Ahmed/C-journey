/*
 * Problem #14 - Count Down by 2
 * Read N and print N, then repeatedly subtract 2 until the next value would be less than
 * 1.
 * Input: A positive integer N.
 * Output: The resulting descending sequence on one line.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     10 8 6 4 2
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // Keep going as long as the current value is at least 1.
    while (n >= 1) {
        printf("%d", n);
        if (n > 2) {
            printf(" ");      // only print a space if another number follows
        }
        n = n - 2;           // the UPDATE step: forgetting it = infinite loop
    }
    printf("\n");

    return 0;
}
