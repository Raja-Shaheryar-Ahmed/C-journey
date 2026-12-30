/*
 * Problem #90 - Longest Run of a Digit
 * Given a positive integer, determine the maximum number of consecutive occurrences of
 * the same digit.
 * Input: A positive integer.
 * Output: The maximum consecutive-run length.
 *
 * Example:
 *   Input:
 *     12223341
 *   Output:
 *     3
 */
#include <stdio.h>

int main(void) {
    int n, digit, prev, run = 1, best = 1;
    printf("Enter a number: ");
    scanf("%d", &n);

    prev = n % 10;            // start with the last digit
    n = n / 10;

    while (n > 0) {
        digit = n % 10;
        if (digit == prev) {
            run++;            // same digit again: the run grows
        } else {
            run = 1;          // different digit: a new run begins
        }
        if (run > best) {
            best = run;
        }
        prev = digit;
        n = n / 10;
    }

    printf("%d\n", best);
    return 0;
}
