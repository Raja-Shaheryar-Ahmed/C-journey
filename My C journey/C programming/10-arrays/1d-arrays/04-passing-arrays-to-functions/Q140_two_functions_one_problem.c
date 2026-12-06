/*
 * Q140 (Two functions, one problem - L3)
 * Write countEven(int arr[], int size) and countOdd(int arr[], int size). In
 * main(), use them to report the counts and decide which group is larger.
 */
#include<stdio.h>

int countEven(int arr[], int size) {
    int i, c = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] % 2 == 0) c++;
    }
    return c;
}

int countOdd(int arr[], int size) {
    int i, c = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] % 2 != 0) c++; // != 0 also works for negative odd numbers
    }
    return c;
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

    int even = countEven(arr, n);
    int odd = countOdd(arr, n);

    printf("\nEven elements: %d\nOdd elements : %d\n", even, odd);
    if (even > odd) {
        printf("Even numbers are the larger group.\n");
    } else if (odd > even) {
        printf("Odd numbers are the larger group.\n");
    } else {
        printf("Both groups are equal in size.\n");
    }
    return 0;
}
