/*
 * Q35 - Merging
 * Merge two arrays (sizes n and m) into a third array by placing all elements
 * of the first followed by all elements of the second.
 */
#include<stdio.h>

int main() {
	int a[100], b[100], c[200];
	int n, m, i, k = 0;

	printf("Enter size of the first array (1-100): ");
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

	printf("Enter size of the second array (1-100): ");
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

	for (i = 0; i < n; i++) c[k++] = a[i]; // all of the first array
	for (i = 0; i < m; i++) c[k++] = b[i]; // then all of the second

	printf("Merged array (%d elements): ", k);
	for (i = 0; i < k; i++) printf("%d ", c[i]);
	printf("\n");

	return 0;
}
