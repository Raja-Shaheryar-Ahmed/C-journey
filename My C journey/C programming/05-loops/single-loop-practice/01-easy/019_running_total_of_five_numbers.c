/*
 * Problem #19 - Running Total of Five Numbers
 * Read exactly five integers and calculate their total.
 * Input: Five integers.
 * Output: Their sum.
 *
 * Example:
 *   Input:
 *     4 8 2 10 6
 *   Output:
 *     30
 */
#include <stdio.h>

int main(void) {
    int x, sum = 0;

    // Exactly 5 repetitions: i = 1, 2, 3, 4, 5.
    for (int i = 1; i <= 5; i++) {
        printf("Enter value %d: ", i);
        scanf("%d", &x);      // reuse the same variable for every input
        sum += x;
    }

    printf("%d\n", sum);
    return 0;
}
