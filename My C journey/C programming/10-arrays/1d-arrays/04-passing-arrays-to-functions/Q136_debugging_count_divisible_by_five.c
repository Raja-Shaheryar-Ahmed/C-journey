/*
 * Q136 (Debugging - L3)
 * The function below is intended to return the number of elements divisible by
 * 5 but gives wrong results. Identify the problems and fix the function and
 * its call:
 *
 *   int countFive(int arr[]) {
 *       int n = sizeof(arr) / sizeof(arr[0]), c = 0;
 *       for (int i = 0; i <= n; i++)
 *           if (arr[i] % 5 == 0) c++;
 *   }
 */
#include<stdio.h>

/*
 * Problems in the original code:
 * 1. sizeof(arr) inside the function is the size of a POINTER, not of the
 *    array, so n is wrong (8 / 4 = 2 on a 64-bit system).
 *    Fix: pass the size as a second parameter.
 * 2. The loop condition i <= n goes one element past the end (out of bounds).
 *    Fix: use i < size.
 * 3. The function never returns c, so the result is undefined.
 *    Fix: add return c;
 * 4. The call must pass the size too: countFive(arr, n).
 */
int countFive(int arr[], int size) {
    int i, c = 0;
    for (i = 0; i < size; i++) {
        if (arr[i] % 5 == 0) {
            c++;
        }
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

    printf("\nElements divisible by 5: %d\n", countFive(arr, n));
    return 0;
}
