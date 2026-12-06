/*
 * Q60 (Missing number, L3)
 * An array of size n contains distinct numbers from 1 to n + 1 with one number
 * missing. Find the missing number without sorting.
 */
#include<stdio.h>

int main() {
    int arr[100];
    int n, i, sum = 0, expected;

    printf("Enter array size n (1-99): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 99) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d distinct numbers from 1 to %d: ", n, n + 1);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1 || arr[i] < 1 || arr[i] > n + 1) {
            printf("Invalid input.\n");
            return 1;
        }
        sum += arr[i];
    }

    // Sum of 1..(n+1) minus the sum of the given numbers is the missing one
    expected = (n + 1) * (n + 2) / 2;
    printf("Missing number: %d\n", expected - sum);
    return 0;
}
