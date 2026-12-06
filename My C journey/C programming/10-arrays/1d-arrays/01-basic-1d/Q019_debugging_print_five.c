/*
 * Q19 - Debugging
 * The following code is meant to print all 5 elements. Identify every error
 * and write the corrected code:
 *
 *     int a[5] = {10, 20, 30, 40, 50};
 *     for (int i = 0; i <= 5; i++)
 *         printf("%d ", a[i]);
 *     printf("%d", a[-1]);
 */
#include<stdio.h>

int main() {
	int a[5] = {10, 20, 30, 40, 50};

	/*
	 * Error 1: the loop condition i <= 5 runs one step too far. Valid indices
	 *          are 0..4, so a[5] reads outside the array (undefined behaviour).
	 *          Fix: use i < 5.
	 * Error 2: a[-1] is also outside the array (index before the first
	 *          element). It is not needed at all, so the line is removed.
	 */
	for (int i = 0; i < 5; i++)
		printf("%d ", a[i]);
	printf("\n");

	return 0;
}
