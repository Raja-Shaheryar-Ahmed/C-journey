/*
 * Q153 (Function calling functions - L4)
 * Write findMax, findMin and a third function range(int arr[], int size) that
 * calls the first two and returns max - min. Print the range in main().
 */
#include<stdio.h>

int findMax(int arr[], int size) {
    int i, max = arr[0];
    for (i = 1; i < size; i++) {
        if (arr[i] > max) max = arr[i];
    }
    return max;
}

int findMin(int arr[], int size) {
    int i, min = arr[0];
    for (i = 1; i < size; i++) {
        if (arr[i] < min) min = arr[i];
    }
    return min;
}

int range(int arr[], int size) {
    return findMax(arr, size) - findMin(arr, size); // one function calls two others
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

    printf("\nMax   = %d\nMin   = %d\nRange = %d\n", findMax(arr, n), findMin(arr, n), range(arr, n));
    return 0;
}
