/*
 * Problem #103 - First Digit That Appears Most Often
 * Given a positive integer, determine which digit has the highest occurrence count. In
 * the case of a tie, report the smallest tied digit. Print the digit and its count.
 * Input: A positive integer.
 * Output: The selected digit and its occurrence count, on separate lines.
 *
 * Example:
 *   Input:
 *     1122333
 *   Output:
 *     3
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, digit;
    // One counter variable for each digit 0..9 (no arrays needed).
    int c0 = 0, c1 = 0, c2 = 0, c3 = 0, c4 = 0;
    int c5 = 0, c6 = 0, c7 = 0, c8 = 0, c9 = 0;
    int best, bestDigit;
    printf("Enter a number: ");
    scanf("%d", &n);

    // ONE pass over the digits: add 1 to the matching counter.
    while (n > 0) {
        digit = n % 10;
        if (digit == 0) {
            c0++;
        } else if (digit == 1) {
            c1++;
        } else if (digit == 2) {
            c2++;
        } else if (digit == 3) {
            c3++;
        } else if (digit == 4) {
            c4++;
        } else if (digit == 5) {
            c5++;
        } else if (digit == 6) {
            c6++;
        } else if (digit == 7) {
            c7++;
        } else if (digit == 8) {
            c8++;
        } else {
            c9++;
        }
        n = n / 10;
    }

    // Pick the winner. Checking from 0 upward with a strict ">"
    // means the SMALLEST digit wins a tie.
    best = c0;
    bestDigit = 0;
    if (c1 > best) { best = c1; bestDigit = 1; }
    if (c2 > best) { best = c2; bestDigit = 2; }
    if (c3 > best) { best = c3; bestDigit = 3; }
    if (c4 > best) { best = c4; bestDigit = 4; }
    if (c5 > best) { best = c5; bestDigit = 5; }
    if (c6 > best) { best = c6; bestDigit = 6; }
    if (c7 > best) { best = c7; bestDigit = 7; }
    if (c8 > best) { best = c8; bestDigit = 8; }
    if (c9 > best) { best = c9; bestDigit = 9; }

    printf("%d\n", bestDigit);
    printf("%d\n", best);
    return 0;
}
