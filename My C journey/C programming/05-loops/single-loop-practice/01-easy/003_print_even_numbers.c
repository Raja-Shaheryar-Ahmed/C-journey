/*
 * Problem #3 - Print Even Numbers
 * Read N and print every even number between 1 and N, on one line separated by spaces.
 * Input: A positive integer N.
 * Output: All even numbers from 1 through N on one line.
 *
 * Example:
 *   Input:
 *     10
 *   Output:
 *     2 4 6 8 10
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter n: ");
    scanf("%d", &n);

    // The first even number is 2, and each next one is 2 bigger.
    for (int i = 2; i <= n; i += 2) {
        if (i > 2) {
            printf(" ");      // space BEFORE every number except the first
        }
        printf("%d", i);
    }
    printf("\n");

    return 0;
}
