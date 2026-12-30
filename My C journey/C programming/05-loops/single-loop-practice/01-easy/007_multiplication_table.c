/*
 * Problem #7 - Multiplication Table
 * Read an integer N and print its multiplication table from 1 to 10, one result per
 * line.
 * Input: An integer N.
 * Output: Ten multiplication results, one per line.
 *
 * Example:
 *   Input:
 *     7
 *   Output:
 *     7
 *     14
 *     21
 *     28
 *     35
 *     42
 *     49
 *     56
 *     63
 *     70
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    // The loop always runs exactly 10 times: i = 1, 2, ..., 10.
    for (int i = 1; i <= 10; i++) {
        printf("%d\n", n * i);
    }

    return 0;
}
