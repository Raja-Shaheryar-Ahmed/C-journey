/*
 * Q159 (Protecting data with const - L3)
 * Write int sumArray(const int arr[], int size) and demonstrate (in a comment)
 * what compiler error you get if the function tries to modify arr[0]. Then
 * write a second function that is allowed to modify the array and explain when
 * each version should be used.
 */
#include<stdio.h>

/*
 * If we added the line   arr[0] = 0;   inside sumArray, GCC would stop with:
 *
 *   error: assignment of read-only location '*arr'
 *
 * (older GCC versions say: "assignment of read-only location '*arr'" as well;
 * clang says "read-only variable is not assignable").
 */
int sumArray(const int arr[], int size) {
    int i, sum = 0;
    for (i = 0; i < size; i++) {
        sum += arr[i]; // reading is allowed
    }
    return sum;
}

// No const: this function is allowed to change the caller's array
void negateAll(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        arr[i] = -arr[i];
    }
}

/*
 * When to use which:
 * - Use const when the function only READS the array (sum, search, display).
 *   The compiler then protects the data from accidental changes and tells
 *   readers of the code that the array will not be modified.
 * - Leave const out when the function is MEANT to modify the array (sort,
 *   reverse, fill, negate).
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

    printf("\nSum (read-only function)    : %d\n", sumArray(arr, n));
    negateAll(arr, n);
    printf("After negateAll (modifies)  : ");
    for (i = 0; i < n; i++) printf("%d ", arr[i]);
    printf("\nSum after negation          : %d\n", sumArray(arr, n));
    return 0;
}
