/*
 * Q38 - Predict the output
 * Predict the output and trace the array contents after each iteration:
 *
 *     int a[6] = {2};
 *     for (int i = 1; i < 6; i++)
 *         a[i] = a[i - 1] + i;
 *     for (int i = 5; i >= 0; i -= 2)
 *         printf("%d ", a[i]);
 */
#include<stdio.h>

int main() {
	int a[6] = {2}; // a = {2, 0, 0, 0, 0, 0}

	/*
	 * Trace of the first loop (a[i] = a[i-1] + i):
	 * i=1: a[1] = 2 + 1 = 3   -> {2, 3, 0, 0, 0, 0}
	 * i=2: a[2] = 3 + 2 = 5   -> {2, 3, 5, 0, 0, 0}
	 * i=3: a[3] = 5 + 3 = 8   -> {2, 3, 5, 8, 0, 0}
	 * i=4: a[4] = 8 + 4 = 12  -> {2, 3, 5, 8, 12, 0}
	 * i=5: a[5] = 12 + 5 = 17 -> {2, 3, 5, 8, 12, 17}
	 */
	for (int i = 1; i < 6; i++)
		a[i] = a[i - 1] + i;

	/* The second loop visits indices 5, 3, 1 -> prints a[5], a[3], a[1].
	   Predicted output: 17 8 3 */
	for (int i = 5; i >= 0; i -= 2)
		printf("%d ", a[i]);
	printf("\n");

	return 0;
}
