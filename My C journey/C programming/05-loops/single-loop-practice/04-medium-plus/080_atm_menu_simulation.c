/*
 * Problem #80 - ATM Menu Simulation
 * Start with a balance of 1000. Repeatedly offer: 1. Deposit, 2. Withdraw, 3. Balance,
 * 4. Exit. Deposits and withdrawals print the new balance; Balance prints the current
 * balance. A withdrawal should only happen if the balance is sufficient; otherwise print
 * Insufficient funds.
 * Input: Menu choices and amounts where required.
 * Output: The result or current balance for each operation.
 *
 * Example:
 *   Input:
 *     1
 *     500
 *     2
 *     200
 *     3
 *     4
 *   Output:
 *     1500
 *     1300
 *     1300
 */
#include <stdio.h>

int main(void) {
    int choice, amount;
    long long balance = 1000;         // starting balance

    do {
        printf("Choice (1 balance, 2 deposit, 3 withdraw, 4 exit): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter amount: ");
            scanf("%d", &amount);
            balance += amount;
            printf("%lld\n", balance);
        } else if (choice == 2) {
            printf("Enter amount: ");
            scanf("%d", &amount);
            if (amount <= balance) {
                balance -= amount;
                printf("%lld\n", balance);
            } else {
                printf("Insufficient funds\n");
            }
        } else if (choice == 3) {
            printf("%lld\n", balance);
        }
    } while (choice != 4);

    return 0;
}
