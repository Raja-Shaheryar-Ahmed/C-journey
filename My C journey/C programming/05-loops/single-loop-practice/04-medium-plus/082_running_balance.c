/*
 * Problem #82 - Running Balance
 * Start with balance 0. Read transaction amounts until 0 is entered. Positive amounts
 * add to the balance and negative amounts subtract from it. Output the final balance.
 * Input: Transaction amounts ending with 0.
 * Output: The final balance.
 *
 * Example:
 *   Input:
 *     100
 *     -30
 *     50
 *     -10
 *     0
 *   Output:
 *     110
 */
#include <stdio.h>

int main(void) {
    int x;
    long long balance = 0;

    printf("Enter a number (0 to stop): ");
    scanf("%d", &x);
    while (x != 0) {
        balance += x;      // adding a negative number subtracts automatically
        printf("Enter a number (0 to stop): ");
        scanf("%d", &x);
    }

    printf("%lld\n", balance);
    return 0;
}
