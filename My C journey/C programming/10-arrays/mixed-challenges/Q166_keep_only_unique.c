/*
 * Q166 (Keeping only unique elements - L4)
 * Remove from an array every element that appears more than once (all
 * copies), keeping only elements that occur exactly once, in their original
 * order. Sample: 4 5 4 6 7 5 -> 6 7.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, j;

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

	// Compact in place. arr[i] is still unmodified when we test it because
	// the write position (size) never gets ahead of i, but the comparison
	// must look at the ORIGINAL values, so it uses a separate copy.
	int orig[100];
	for (i = 0; i < n; i++) {
		orig[i] = arr[i];
	}

	int size = 0;
	for (i = 0; i < n; i++) {
		int count = 0;
		for (j = 0; j < n; j++) {
			if (orig[j] == orig[i]) {
				count++;
			}
		}
		if (count == 1) {
			arr[size++] = orig[i];
		}
	}

	if (size == 0) {
		printf("\nNo element occurs exactly once. The array is now empty.\n");
	} else {
		printf("\nElements occurring exactly once (%d): ", size);
		for (i = 0; i < size; i++) {
			printf("%d ", arr[i]);
		}
		printf("\n");
	}

	return 0;
}
