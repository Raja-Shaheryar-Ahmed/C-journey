/*
 * Problem #73 - First Digit Occurring Twice
 * Process the digits of a number from right to left. Stop when you encounter a digit
 * that has already appeared earlier in the scan. Output that digit. If no digit repeats,
 * output NONE.
 * Input: A positive integer.
 * Output: The first repeated digit encountered during the scan, or NONE.
 *
 * Example:
 *   Input:
 *     12321
 *   Output:
 *     2
 *
 * Nested-loop version: The single-loop version remembers seen digits in place-value bits of one integer. Here an inner loop compares each digit with every digit scanned before it.
 */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    int rest = n;               // digits still to scan (right to left)
    int scanned = 0;            // how many digits have been scanned so far
    long long place = 1;        // 10^scanned

    // Outer loop: take the digits from right to left.
    while (rest > 0) {
        int digit = rest % 10;

        // Inner loop: look at each digit scanned before this one.
        // Counting them (instead of testing earlier > 0) keeps zeros.
        long long earlier = n % place;
        for (int j = 0; j < scanned; j++) {
            if (earlier % 10 == digit) {
                printf("%d\n", digit);
                return 0;       // first repeated digit found
            }
            earlier = earlier / 10;
        }

        rest = rest / 10;
        scanned++;
        place = place * 10;
    }

    printf("NONE\n");
    return 0;
}
