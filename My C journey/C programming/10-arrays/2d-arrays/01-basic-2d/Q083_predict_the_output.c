/*
 * Q83 (Predict the output, L2)
 * Predict the output of the following code and show the matrix contents:
 *
 *     int m[3][3], i, j, k = 1;
 *     for (i = 0; i < 3; i++)
 *         for (j = 0; j < 3; j++)
 *             m[i][j] = k++ * (i == j ? 2 : 1);
 *     for (i = 0; i < 3; i++)
 *         printf("%d ", m[i][2 - i]);
 */
#include<stdio.h>

/*
 * Trace: k runs 1..9 (k++ uses the current value, then increases it).
 * Diagonal cells (i == j) are doubled, all others multiplied by 1.
 *
 *            col0  col1  col2
 *   row 0:     2     2     3      (k=1 doubled, 2, 3)
 *   row 1:     4    10     6      (4, k=5 doubled, 6)
 *   row 2:     7     8    18      (7, 8, k=9 doubled)
 *
 * The second loop prints the secondary diagonal m[0][2], m[1][1], m[2][0],
 * i.e. 3 10 7.
 *
 * Predicted output: 3 10 7
 */
int main() {
    int m[3][3], i, j, k = 1;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            m[i][j] = k++ * (i == j ? 2 : 1);

    printf("Matrix contents:\n");    // added to show the contents
    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }

    printf("Output: ");
    for (i = 0; i < 3; i++)
        printf("%d ", m[i][2 - i]);
    printf("\n");
    return 0;
}
