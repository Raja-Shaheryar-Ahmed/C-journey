/*
 * Q151 (Merging in a function - L4)
 * Write int mergeArrays(int a[], int n, int b[], int m, int c[]) that stores
 * all elements of a and then b in c and returns the combined size. Display c
 * in main().
 */
#include<stdio.h>

int mergeArrays(int a[], int n, int b[], int m, int c[]) {
    int i, k = 0;
    for (i = 0; i < n; i++) c[k++] = a[i];
    for (i = 0; i < m; i++) c[k++] = b[i];
    return k;
}

int main() {
    int a[100], b[100], c[200];
    int n, m, i, total;

    printf("Enter size of first array (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter size of second array (1-100): ");
    if (scanf("%d", &m) != 1 || m < 1 || m > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }
    printf("Enter %d integers: ", m);
    for (i = 0; i < m; i++) {
        if (scanf("%d", &b[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    total = mergeArrays(a, n, b, m, c);

    printf("\nMerged array (size %d): ", total);
    for (i = 0; i < total; i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
