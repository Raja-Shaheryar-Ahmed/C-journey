/*
 * Q152 (Palindrome check - L3)
 * Write int isPalindrome(int arr[], int size) that returns 1 or 0. Use it from
 * main() on at least three test arrays of your own, including a
 * single-element array.
 */
#include<stdio.h>

int isPalindrome(int arr[], int size) {
    int i;
    for (i = 0; i < size / 2; i++) {
        if (arr[i] != arr[size - 1 - i]) {
            return 0;
        }
    }
    return 1;
}

void test(const char *name, int arr[], int size) {
    printf("%-22s -> %s\n", name, isPalindrome(arr, size) ? "Palindrome" : "Not a palindrome");
}

int main() {
    // Built-in test arrays
    int t1[5] = {1, 2, 3, 2, 1};
    int t2[4] = {1, 2, 3, 4};
    int t3[1] = {9};
    int t4[4] = {5, 7, 7, 5};

    printf("Built-in tests:\n");
    test("{1,2,3,2,1}", t1, 5);
    test("{1,2,3,4}", t2, 4);
    test("{9} (single element)", t3, 1);
    test("{5,7,7,5}", t4, 4);

    // Your own array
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

    printf("\nYour array -> %s\n", isPalindrome(arr, n) ? "Palindrome" : "Not a palindrome");
    return 0;
}
