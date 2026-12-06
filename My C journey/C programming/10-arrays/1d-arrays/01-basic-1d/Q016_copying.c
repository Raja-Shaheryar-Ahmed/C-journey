/*
 * Q16 - Copying
 * Copy the elements of one array into another array element by element and
 * print both arrays.
 */
#include<stdio.h>

int main() {
	int src[100], dest[100];
	int n, i;

	printf("Enter number of elements (1-100): ");
	if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
		printf("Invalid size. It must be between 1 and 100.\n");
		return 1;
	}

	printf("Enter %d integers: ", n);
	for (i = 0; i < n; i++) {
		if (scanf("%d", &src[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	for (i = 0; i < n; i++) { // dest = src is not allowed in C, so copy one by one
		dest[i] = src[i];
	}

	printf("Source     : ");
	for (i = 0; i < n; i++) printf("%d ", src[i]);
	printf("\nDestination: ");
	for (i = 0; i < n; i++) printf("%d ", dest[i]);
	printf("\n");

	return 0;
}
