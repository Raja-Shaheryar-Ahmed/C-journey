/*
 * Problem #94 - Collatz Odd/Even Statistics
 * Generate the Collatz sequence from N until reaching 1. Count how many transformations
 * start from an even value and how many start from an odd value.
 * Input: A positive integer N.
 * Output: The even-step count and the odd-step count.
 *
 * Example:
 *   Input:
 *     3
 *   Output:
 *     Even steps: 5
 *     Odd steps: 2
 */
#include <stdio.h>

int main(void) {
    long long n;
    int evenSteps = 0, oddSteps = 0;
    printf("Enter a number: ");
    scanf("%lld", &n);

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
            evenSteps++;          // this step started from an even number
        } else {
            n = 3 * n + 1;
            oddSteps++;           // this step started from an odd number
        }
    }

    printf("Even steps: %d\n", evenSteps);
    printf("Odd steps: %d\n", oddSteps);
    return 0;
}
