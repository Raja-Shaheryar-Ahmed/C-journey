/*
 * Q54 (Removing duplicates, L4)
 * Remove duplicate elements, keeping the first occurrence of each, and print
 * the resulting array and its size. Sample: 4 2 4 7 2 9 -> 4 2 7 9
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, j, k = 0, dup;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    // arr[0..k-1] always holds the distinct values found so far
    for (i = 0; i < n; i++) {
        dup = 0;
        for (j = 0; j < k; j++) {
            if (arr[j] == arr[i]) {
                dup = 1;
                break;
            }
        }
        if (!dup)
            arr[k++] = arr[i];
    }
    n = k;

    printf("Array without duplicates: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nNew size: %d\n", n);
    return 0;
}
