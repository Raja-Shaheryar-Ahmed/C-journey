/*
 * Q28 - Duplicates
 * Print every element that appears more than once, each only once, in order of
 * first appearance.
 */
#include<stdio.h>

int main() {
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

	int j, count, seen, found = 0;
	printf("Duplicate elements: ");
	for (i = 0; i < n; i++) {
		seen = 0;
		for (j = 0; j < i; j++) {
			if (arr[j] == arr[i]) { seen = 1; break; }
		}
		if (seen) continue; // already handled at its first appearance

		count = 0;
		for (j = i; j < n; j++) {
			if (arr[j] == arr[i]) count++;
		}
		if (count > 1) {
			printf("%d ", arr[i]);
			found = 1;
		}
	}
	if (!found) printf("none");
	printf("\n");

	return 0;
}
