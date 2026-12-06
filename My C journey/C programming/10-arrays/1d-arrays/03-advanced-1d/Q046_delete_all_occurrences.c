/*
 * Q46 (Deleting all occurrences, L4)
 * Delete every occurrence of a given value in a single pass, with no second
 * array. Print the new size.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, key, k = 0;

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
    printf("Enter value to delete: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // k is the write position; keep only elements that differ from key
    for (i = 0; i < n; i++) {
        if (arr[i] != key)
            arr[k++] = arr[i];
    }
    n = k;

    printf("Array after deletion: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nNew size: %d\n", n);
    return 0;
}
