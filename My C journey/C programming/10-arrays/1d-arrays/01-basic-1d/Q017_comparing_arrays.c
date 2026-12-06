/*
 * Q17 - Comparing arrays
 * Read two arrays of the same size and decide whether they are identical. If
 * not, print the first index at which they differ.
 */
#include<stdio.h>

int main() {
	int a[100], b[100];
	int n, i, diff = -1;

	printf("Enter size of both arrays (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}

	printf("Enter %d integers for the first array: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &a[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}
	printf("Enter %d integers for the second array: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &b[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	for (i = 0; i < n; i++) {
		if (a[i] != b[i]) {
			diff = i;
			break;
		}
	}

	if (diff == -1) {
		printf("The arrays are identical.\n");
	} else {
		printf("The arrays are not identical. First difference at index %d (%d vs %d).\n",
			   diff, a[diff], b[diff]);
	}

	return 0;
}
