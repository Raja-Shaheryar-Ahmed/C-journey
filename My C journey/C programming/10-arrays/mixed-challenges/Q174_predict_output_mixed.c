/*
 * Q174 (Predict the output: mixed code - L3)
 * Predict the output, tracing the arrays after each loop:
 *
 *     int a[5] = {4, 1, 3, 2, 5}, b[5], i, j, t;
 *     for (i = 0; i < 5; i++)
 *         b[i] = a[4 - i] + i;
 *     for (i = 0; i < 4; i++)
 *         for (j = 0; j < 4 - i; j++)
 *             if (b[j] > b[j + 1]) {
 *                 t = b[j]; b[j] = b[j + 1]; b[j + 1] = t;
 *             }
 *     for (i = 0; i < 5; i++)
 *         printf("%d ", a[i] + b[i]);
 *
 * Hand trace
 * ----------
 * Loop 1: b[i] = a[4-i] + i
 *   b[0] = a[4] + 0 = 5
 *   b[1] = a[3] + 1 = 2 + 1 = 3
 *   b[2] = a[2] + 2 = 3 + 2 = 5
 *   b[3] = a[1] + 3 = 1 + 3 = 4
 *   b[4] = a[0] + 4 = 4 + 4 = 8
 *   b = {5, 3, 5, 4, 8}
 *
 * Loop 2: bubble sort of b (ascending)
 *   after pass 1: 3 5 4 5 8
 *   after pass 2: 3 4 5 5 8
 *   after pass 3: 3 4 5 5 8
 *   after pass 4: 3 4 5 5 8
 *   b = {3, 4, 5, 5, 8}   (a is NOT changed: {4, 1, 3, 2, 5})
 *
 * Loop 3: a[i] + b[i]
 *   4+3=7, 1+4=5, 3+5=8, 2+5=7, 5+8=13
 *
 * Predicted output: 7 5 8 7 13
 *
 * The program below is the same code with extra printing so you can check
 * each stage of the trace yourself.
 */
#include<stdio.h>

void show(const char *label, int arr[], int n) {
	int i;
	printf("%s", label);
	for (i = 0; i < n; i++) {
		printf("%d ", arr[i]);
	}
	printf("\n");
}

int main() {
	int a[5] = {4, 1, 3, 2, 5}, b[5], i, j, t;

	show("a at start        : ", a, 5);

	for (i = 0; i < 5; i++)
		b[i] = a[4 - i] + i;
	show("b after loop 1    : ", b, 5);

	for (i = 0; i < 4; i++) {
		for (j = 0; j < 4 - i; j++)
			if (b[j] > b[j + 1]) {
				t = b[j]; b[j] = b[j + 1]; b[j + 1] = t;
			}
		printf("b after pass %d   : ", i + 1);
		for (j = 0; j < 5; j++) {
			printf("%d ", b[j]);
		}
		printf("\n");
	}

	printf("Final output      : ");
	for (i = 0; i < 5; i++)
		printf("%d ", a[i] + b[i]);
	printf("\n");

	return 0;
}
