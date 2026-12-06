/*
 * Q131 (Search through a function - L2)
 * Write int search(int arr[], int size, int key) that returns the index of the
 * first occurrence of key, or -1 if absent. In main(), print a suitable
 * message for each outcome.
 */
#include<stdio.h>

int search(int arr[], int size, int key) {
    int i;
    for (i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i; // first match, stop immediately
        }
    }
    return -1;
}

int main() {
    int arr[100];
    int n, i, key, pos;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter the number to search: ");
    if (scanf("%d", &key) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    pos = search(arr, n, key);
    if (pos == -1) {
        printf("\n%d was not found in the array.\n", key);
    } else {
        printf("\n%d was found at index %d.\n", key, pos);
    }
    return 0;
}
