/*
 * Q132 (Counting through a function - L2)
 * Write int countOccurrences(int arr[], int size, int x) and use it from
 * main() to report how many times a user-given number appears.
 */
#include<stdio.h>

int countOccurrences(int arr[], int size, int x) {
    int i, count = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] == x) {
            count++;
        }
    }
    return count;
}

int main() {
    int arr[100];
    int n, i, x;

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

    printf("Enter the number to count: ");
    if (scanf("%d", &x) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\n%d appears %d time(s).\n", x, countOccurrences(arr, n, x));
    return 0;
}
