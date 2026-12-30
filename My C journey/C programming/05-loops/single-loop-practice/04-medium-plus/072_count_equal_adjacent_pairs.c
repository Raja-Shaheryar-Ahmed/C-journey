/*
 * Problem #72 - Count Equal Adjacent Pairs
 * Read N integers and count how many adjacent pairs contain equal values.
 * Input: N followed by N integers.
 * Output: The number of equal adjacent pairs.
 *
 * Example:
 *   Input:
 *     7
 *     2 2 3 4 4 4 8
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, x, prev = 0, count = 0;
    printf("Enter how many numbers: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);
        if (i > 1 && x == prev) {  // i > 1: the first number has no neighbour
            count++;
        }
        prev = x;
    }

    printf("%d\n", count);
    return 0;
}
