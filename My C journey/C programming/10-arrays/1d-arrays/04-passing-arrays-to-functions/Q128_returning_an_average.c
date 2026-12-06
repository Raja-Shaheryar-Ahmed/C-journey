/*
 * Q128 (Returning an average - L2)
 * Write float average(int arr[], int size) that returns the average. In
 * main(), print it to 2 decimal places. Explain why the return type is float.
 */
#include<stdio.h>

/*
 * Why float? The average of integers is usually not a whole number
 * (e.g. 7 / 2 = 3.5). If the function returned int, the decimal part would be
 * thrown away. Also, we cast the sum to float before dividing: sum / size with
 * two ints would use integer division and lose the fraction before the
 * result is even returned.
 */
float average(int arr[], int size) {
    int i, sum = 0;
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    return (float)sum / size;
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

    printf("\nAverage = %.2f\n", average(arr, n));
    return 0;
}
