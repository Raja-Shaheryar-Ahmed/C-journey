/*
 * Q37 - Difference of arrays
 * Print the elements of array A that are not present in array B.
 */
#include<stdio.h>

int main() {
	int a[100], b[100];
	int n, m, i, j, present, found = 0;

	printf("Enter size of array A (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}
	printf("Enter %d integers: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &a[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	printf("Enter size of array B (1-100): ");
	if (scanf("%d", &m) != 1 || m < 1 || m > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}
	printf("Enter %d integers: ", m);
	for (i = 0; i < m; i++) {
		if (scanf("%d", &b[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	printf("Elements of A not in B: ");
	for (i = 0; i < n; i++) {
		present = 0;
		for (j = 0; j < m; j++) {
			if (a[i] == b[j]) { present = 1; break; }
		}
		if (!present) {
			printf("%d ", a[i]);
			found = 1;
		}
	}
	if (!found) printf("none");
	printf("\n");

	return 0;
}
