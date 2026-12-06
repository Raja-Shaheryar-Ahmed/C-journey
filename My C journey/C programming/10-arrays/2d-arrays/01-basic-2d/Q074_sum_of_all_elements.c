/*
 * Q74 (Sum of all elements, L1)
 * Print the sum of all elements of a matrix.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j, sum = 0;

    printf("Enter number of rows and columns (1-10 each): ");
    if (scanf("%d %d", &r, &c) != 2 || r < 1 || r > 10 || c < 1 || c > 10) {
        printf("Invalid dimensions.\n");
        return 1;
    }
    printf("Enter %d elements, row by row:\n", r * c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) {
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }
            sum += m[i][j];
        }

    printf("Sum of all elements: %d\n", sum);
    return 0;
}
