/*
 * Q12 - Linear search
 * Read an array and a key. Print the index of the first occurrence of the key,
 * or Not found.
 */
#include<stdio.h>

int main() {
	int arr[100];
	int n, i, key, found = -1;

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

	printf("Enter the key to search: ");
	if (scanf("%d", &key) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		if (arr[i] == key) {
			found = i;
			break; // first occurrence is enough
		}
	}

	if (found == -1) {
		printf("Not found\n");
	} else {
		printf("Found at index %d\n", found);
	}

	return 0;
}
