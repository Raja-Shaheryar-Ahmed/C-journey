/*
 * Q141 (Three functions - L3)
 * Write readArray, displayArray and arraySum. In main(), call them in this
 * order: read the array, display it, print its sum.
 */
#include<stdio.h>

// Returns 1 on success, 0 on bad input
int readArray(int arr[], int size) {
    int i;
    printf("Enter %d integers: ", size);
    for (i = 0; i < size; i++) {
        if (scanf("%d", &arr[i]) != 1) {
            return 0;
        }
    }
    return 1;
}

void displayArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int arraySum(int arr[], int size) {
    int i, sum = 0;
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int arr[100];
    int n;

    printf("Enter number of elements (1-100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size. It must be between 1 and 100.\n");
        return 1;
    }

    if (!readArray(arr, n)) {      // 1. read
        printf("Invalid input.\n");
        return 1;
    }
    printf("\nArray: ");
    displayArray(arr, n);          // 2. display
    printf("Sum  : %d\n", arraySum(arr, n)); // 3. sum
    return 0;
}
