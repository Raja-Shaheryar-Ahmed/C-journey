/*
 * Q139 (Order check - L3)
 * Write int isSorted(int arr[], int size) returning 1 if the array is in
 * ascending order and 0 otherwise. Test it with sorted, unsorted,
 * single-element and all-equal arrays.
 */
#include<stdio.h>

int isSorted(int arr[], int size) {
    int i;
    for (i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return 0;
        }
    }
    return 1; // also true for a single element and for all-equal arrays
}

int main() {
    int arr[100];
    int n, i;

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

    if (isSorted(arr, n)) {
        printf("\nThe array is sorted in ascending order.\n");
    } else {
        printf("\nThe array is NOT sorted in ascending order.\n");
    }

    // Built-in tests for the special cases
    int sorted[5] = {1, 2, 3, 4, 5};
    int unsorted[5] = {3, 1, 4, 1, 5};
    int single[1] = {42};
    int equal[4] = {7, 7, 7, 7};
    printf("\nBuilt-in tests:\n");
    printf("sorted    -> %d (expected 1)\n", isSorted(sorted, 5));
    printf("unsorted  -> %d (expected 0)\n", isSorted(unsorted, 5));
    printf("single    -> %d (expected 1)\n", isSorted(single, 1));
    printf("all equal -> %d (expected 1)\n", isSorted(equal, 4));
    return 0;
}
