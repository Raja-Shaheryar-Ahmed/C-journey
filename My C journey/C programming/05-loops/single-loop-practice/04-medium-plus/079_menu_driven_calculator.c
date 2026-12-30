/*
 * Problem #79 - Menu-Driven Calculator
 * Repeatedly offer the menu (1. Add, 2. Subtract, 3. Multiply, 4. Exit). For choices 1
 * to 3, read two numbers and print the result of the selected operation. Choice 4
 * terminates the program.
 * Input: Menu choices and the required numbers.
 * Output: The result of each selected operation.
 *
 * Example:
 *   Input:
 *     1
 *     5 3
 *     3
 *     4 6
 *     4
 *   Output:
 *     8
 *     24
 */
#include <stdio.h>

int main(void) {
    int choice, a, b;

    do {
        printf("Choice (1 add, 2 subtract, 3 multiply, 4 exit): ");
        scanf("%d", &choice);          // read the menu choice

        if (choice == 1) {
            printf("Enter a and b: ");
            scanf("%d %d", &a, &b);
            printf("%d\n", a + b);
        } else if (choice == 2) {
            printf("Enter a and b: ");
            scanf("%d %d", &a, &b);
            printf("%d\n", a - b);
        } else if (choice == 3) {
            printf("Enter a and b: ");
            scanf("%d %d", &a, &b);
            printf("%d\n", a * b);
        } else if (choice != 4) {
            printf("Invalid choice\n");
        }
    } while (choice != 4);             // repeat until the user picks Exit

    return 0;
}
