/*
 * Q134 (Predict the output - L3)
 * Predict the output and explain why arr[0] changes but v does not:
 *
 *   void change(int a[], int x) { a[0] = 100; x = 100; }
 *   int main() { int arr[3] = {1, 2, 3}; int v = 5;
 *                change(arr, v); printf("%d %d", arr[0], v); }
 */
#include<stdio.h>

void change(int a[], int x) {
    a[0] = 100;
    x = 100;
    (void)x; /* only silences the "set but not used" warning; x is a private copy */
}

int main() {
    int arr[3] = {1, 2, 3};
    int v = 5;
    change(arr, v);
    printf("%d %d", arr[0], v);
    return 0;
}

/*
 * OUTPUT: 100 5
 *
 * Explanation:
 * - arr is passed as the address of its first element, so a[0] inside change()
 *   is the same memory as arr[0] in main(). Writing a[0] = 100 changes the
 *   original array.
 * - v is an ordinary int passed by value. x is only a COPY of v. Setting
 *   x = 100 changes the copy, which disappears when the function returns,
 *   so v stays 5.
 */
