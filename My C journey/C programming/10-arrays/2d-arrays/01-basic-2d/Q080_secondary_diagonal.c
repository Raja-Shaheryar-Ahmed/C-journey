/*
 * Q80 (Secondary diagonal, L2)
 * For a square matrix, print the elements of the secondary (anti-) diagonal
 * and their sum.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int n, i, j, sum = 0;

    printf("Enter the order of the square matrix (1-10): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10) {
        printf("Invalid order.\n");
        return 1;
    }
    printf("Enter %d elements, row by row:\n", n * n);
    for (i = 0; i < n; i++)
        for (j = 0; j < n; j++)
            if (scanf("%d", &m[i][j]) != 1) {
                printf("Invalid input.\n");
                return 1;
            }

    printf("Secondary diagonal: ");
    for (i = 0; i < n; i++) {        // anti-diagonal: column index = n - 1 - row index
        printf("%d ", m[i][n - 1 - i]);
        sum += m[i][n - 1 - i];
    }
    printf("\nSum: %d\n", sum);
    return 0;
}
