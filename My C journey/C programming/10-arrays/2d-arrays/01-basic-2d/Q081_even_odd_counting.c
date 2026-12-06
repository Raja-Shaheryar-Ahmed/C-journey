/*
 * Q81 (Even and odd counting, L2)
 * Count the even and odd elements of a matrix and print the sum of each group.
 */
#include<stdio.h>

int main() {
    int m[10][10];
    int r, c, i, j;
    int evenCount = 0, oddCount = 0, evenSum = 0, oddSum = 0;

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
            if (m[i][j] % 2 == 0) {  // works for negative numbers too (-4 % 2 == 0)
                evenCount++;
                evenSum += m[i][j];
            } else {
                oddCount++;
                oddSum += m[i][j];
            }
        }

    printf("Even elements: %d, sum = %d\n", evenCount, evenSum);
    printf("Odd elements : %d, sum = %d\n", oddCount, oddSum);
    return 0;
}
