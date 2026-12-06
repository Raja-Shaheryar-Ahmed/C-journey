/*
 * Q45 (Deletion by value, L3)
 * Delete the first occurrence of a given value from an array. Print a message
 * if the value is not present.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, key, pos = -1;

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

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            pos = i;
            break;                   // only the first occurrence
        }
    }

    if (pos == -1) {
        printf("%d is not present in the array.\n", key);
        return 0;
    }
    for (i = pos; i < n - 1; i++)
        arr[i] = arr[i + 1];
    n--;

    printf("Array after deletion: ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\n");
    return 0;
}
