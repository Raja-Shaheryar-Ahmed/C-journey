/*
 * Problem #64 - Valid Range Counter
 * Read an integer N between 1 and 50, repeating until it is valid. Then read exactly N
 * scores and count how many are at least 60. (The program uses a do-while loop followed
 * by a for loop.)
 * Input: Repeated N until valid, followed by N scores.
 * Output: The number of passing scores.
 *
 * Example:
 *   Input:
 *     0
 *     55
 *     4
 *     50 60 72 41
 *   Output:
 *     2
 */
#include <stdio.h>

int main(void) {
    int n, score, passed = 0;

    // Step 1: keep asking until N is between 1 and 50.
    do {
        printf("Enter the number of scores (1-50): ");
        scanf("%d", &n);
    } while (n < 1 || n > 50);

    // Step 2: read exactly N scores.
    for (int i = 1; i <= n; i++) {
        printf("Enter score %d: ", i);
        scanf("%d", &score);
        if (score >= 60) {
            passed++;
        }
    }

    printf("%d\n", passed);
    return 0;
}
