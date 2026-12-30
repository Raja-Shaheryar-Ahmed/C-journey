/*
 * Problem #41 - Prime Number Check
 * Determine whether a positive integer is prime.
 * Input: A positive integer N.
 * Output: Prime or Not Prime.
 *
 * Example:
 *   Input:
 *     29
 *   Output:
 *     Prime
 */
#include <stdio.h>

int main(void) {
    int n, isPrime = 1;       // 1 = "yes, prime so far"
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    if (n < 2) {
        isPrime = 0;          // 0 and 1 are not prime
    }

    // A composite number always has a divisor i with i * i <= n,
    // so we never need to test beyond the square root.
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            isPrime = 0;      // found a divisor, so not prime
            break;            // no need to keep searching
        }
    }

    if (isPrime == 1) {
        printf("Prime\n");
    } else {
        printf("Not Prime\n");
    }
    return 0;
}
