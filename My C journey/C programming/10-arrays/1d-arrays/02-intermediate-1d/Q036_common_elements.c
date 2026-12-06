/*
 * Q36 - Common elements
 * Print the elements that appear in both of two arrays, without printing any
 * element twice.
 */
#include<stdio.h>

int main() {
	int a[100], b[100];
	int n, m, i, j, p, found = 0, dup;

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

	printf("Common elements: ");
	for (i = 0; i < n; i++) {
		dup = 0; // already printed earlier in a?
		for (p = 0; p < i; p++) {
			if (a[p] == a[i]) { dup = 1; break; }
		}
		if (dup) continue;

		for (j = 0; j < m; j++) {
			if (a[i] == b[j]) {
				printf("%d ", a[i]);
				found = 1;
				break;
			}
		}
	}
	if (!found) printf("none");
	printf("\n");

	return 0;
}
