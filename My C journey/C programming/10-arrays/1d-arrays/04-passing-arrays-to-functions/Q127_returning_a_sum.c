/*
 * Q127 (Returning a sum - L2)
 * Write int sumArray(int arr[], int size) that returns the sum of the
 * elements. Print the returned value in main().
 */
#include<stdio.h>

int sumArray(int arr[], int size) {
    int i, sum = 0;
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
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

    printf("\nSum of the array = %d\n", sumArray(arr, n));
    return 0;
}
