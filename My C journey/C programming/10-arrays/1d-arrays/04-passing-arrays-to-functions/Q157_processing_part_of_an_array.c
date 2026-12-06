/*
 * Q157 (Processing part of an array - L4)
 * Using the sum function from Q127, compute in main() the sum of the whole
 * array, of the first half, and of the second half, by passing the starting
 * address of the portion (for example arr and arr + n/2) and its size.
 * Explain in a comment why this works.
 */
#include<stdio.h>

int sumArray(int arr[], int size) {
    int i, sum = 0;
    for (i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

/*
 * Why this works: the function only receives the address of a first element
 * and a count. arr + n/2 is the address of element number n/2, so for the
 * function it simply looks like a smaller array that starts there. Nothing is
 * copied; the function reads the same memory as main() does.
 */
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

    int half = n / 2; // first half has n/2 elements, second half has the rest

    printf("\nSum of whole array : %d\n", sumArray(arr, n));
    printf("Sum of first half  : %d (first %d element(s))\n", sumArray(arr, half), half);
    printf("Sum of second half : %d (last %d element(s))\n", sumArray(arr + half, n - half), n - half);
    return 0;
}
