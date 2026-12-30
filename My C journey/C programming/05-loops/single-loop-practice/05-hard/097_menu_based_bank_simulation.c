/*
 * Problem #97 - Menu-Based Bank Simulation
 * Start with a balance of 1000. Repeatedly process one command: "1 amount" deposits, "2
 * amount" withdraws, "3" displays the balance, "4" exits. Reject withdrawals larger than
 * the current balance by printing Insufficient funds. Continue until command 4.
 * Input: Commands and amounts where applicable.
 * Output: An appropriate result for each command (deposits and successful withdrawals
 * print nothing).
 *
 * Example:
 *   Input:
 *     1 500
 *     2 200
 *     3
 *     2 2000
 *     4
 *   Output:
 *     1300
 *     Insufficient funds
 */
#include <stdio.h>

int main(void) {
    int command, amount;
    long long balance = 1000;

    do {
        printf("Command (1 deposit, 2 withdraw, 3 balance, 4 exit): ");
        scanf("%d", &command);

        if (command == 1) {
            printf("Enter amount: ");
            scanf("%d", &amount);
            balance += amount;                // deposit, no output
        } else if (command == 2) {
            printf("Enter amount: ");
            scanf("%d", &amount);
            if (amount > balance) {
                printf("Insufficient funds\n");
            } else {
                balance -= amount;            // withdraw, no output
            }
        } else if (command == 3) {
            printf("%lld\n", balance);
        }
    } while (command != 4);

    return 0;
}
