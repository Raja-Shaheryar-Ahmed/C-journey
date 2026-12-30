/*
 * Problem #75 - Collatz Sequence Length
 * Starting with a positive integer N, repeatedly apply these rules: if N is even,
 * replace it with N / 2; otherwise replace it with 3N + 1. Stop when the value reaches
 * 1. Count how many transformations were performed.
 * Input: A positive integer.
 * Output: The number of transformations.
 *
 * Example:
 *   Input:
 *     3
 *   Output:
 *     7
 */
#include <stdio.h>

int main(void) {
    long long n;              // values can grow large, so use long long
    int steps = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = 3 * n + 1;
        }
        steps++;              // count each transformation
    }

    printf("%d\n", steps);
    return 0;
}
