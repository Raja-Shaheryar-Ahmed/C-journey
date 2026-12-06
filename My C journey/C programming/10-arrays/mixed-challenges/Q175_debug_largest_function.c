/*
 * Q175 (Debugging a function-based program - L4)
 * Find and fix every error (there are at least four) in this program, which
 * should print the largest element and its position:
 *
 *     #include <stdio.h>
 *     int largest(int arr[5], int n) {
 *         int max = 0, pos;
 *         for (int i = 1; i <= n; i++)
 *             if (arr[i] > max) { max = arr[i]; pos = i; }
 *         return max, pos;
 *     }
 *     int main() {
 *         int data[5] = {-4, -9, -1, -7, -3};
 *         int m = largest(data);
 *         printf("%d at %d", m);
 *         return 0;
 *     }
 *
 * Errors found
 * ------------
 * 1. int max = 0 is wrong when every element is negative: nothing is ever
 *    greater than 0, so max stays 0 and 'pos' is never set. Start with
 *    max = arr[0] and pos = 0.
 * 2. 'pos' was never initialised, so it could hold garbage. (Fixed together
 *    with error 1.)
 * 3. The loop condition i <= n reads arr[n], one element past the end of the
 *    array (undefined behaviour). It must be i < n.
 * 4. 'return max, pos;' uses the comma operator: it evaluates both but
 *    returns only pos. A C function returns one value, so the position is
 *    given back through a pointer parameter (int *pos).
 * 5. largest(data) is called with one argument, but the function needs two
 *    (array and size). The call must be largest(data, 5, &position).
 * 6. printf("%d at %d", m) has two %d but only one argument, which is
 *    undefined behaviour. Both values must be supplied.
 * 7. (Style) The "[5]" in int arr[5] is ignored by C, because an array
 *    parameter is really a pointer. int arr[] says what actually happens.
 *
 * Corrected program below. Expected output: Largest = -1 at index 2
 */
#include<stdio.h>

int largest(int arr[], int n, int *pos) {
	int max = arr[0];
	*pos = 0;
	for (int i = 1; i < n; i++) {
		if (arr[i] > max) {
			max = arr[i];
			*pos = i;
		}
	}
	return max;
}

int main() {
	int data[5] = {-4, -9, -1, -7, -3};
	int position;
	int m = largest(data, 5, &position);
	printf("Largest = %d at index %d\n", m, position);
	return 0;
}
