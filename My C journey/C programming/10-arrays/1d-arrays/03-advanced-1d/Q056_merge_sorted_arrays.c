/*
 * Q56 (Merging sorted arrays, L4)
 * Merge two arrays that are already sorted into one sorted array in a single
 * pass, using one index per array and without sorting the result afterwards.
 */
#include<stdio.h>

int main() {
    int a[100], b[100], c[200];
    int n, m, i, j, k;

    printf("Enter sizes of the two arrays (1-100 each): ");
    if (scanf("%d %d", &n, &m) != 2 || n < 1 || n > 100 || m < 1 || m > 100) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers of array A in ascending order: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1 || (i > 0 && a[i] < a[i - 1])) {
            printf("Invalid or unsorted input.\n");
            return 1;
        }
    }
    printf("Enter %d integers of array B in ascending order: ", m);
    for (i = 0; i < m; i++) {
        if (scanf("%d", &b[i]) != 1 || (i > 0 && b[i] < b[i - 1])) {
            printf("Invalid or unsorted input.\n");
            return 1;
        }
    }

    i = j = k = 0;                   // one index for each array and one for c
    while (i < n && j < m) {
        if (a[i] <= b[j])
            c[k++] = a[i++];
        else
            c[k++] = b[j++];
    }
    while (i < n) c[k++] = a[i++];   // copy whatever is left over
    while (j < m) c[k++] = b[j++];

    printf("Merged array: ");
    for (i = 0; i < k; i++) printf("%d ", c[i]);
    printf("\n");
    return 0;
}
