/*
 * Q79 (Main diagonal, L2)
 * For a square matrix, print the elements of the main diagonal and their sum.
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

    printf("Main diagonal: ");
    for (i = 0; i < n; i++) {        // main diagonal: row index == column index
        printf("%d ", m[i][i]);
        sum += m[i][i];
    }
    printf("\nSum: %d\n", sum);
    return 0;
}
