/*
 * Q22 - Palindrome array
 * Check whether an array reads the same from both ends.
 * Sample: 1 2 3 2 1 -> Palindrome.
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

	int is_pal = 1;
	for (i = 0; i < n / 2; i++) {
		if (arr[i] != arr[n - 1 - i]) {
			is_pal = 0;
			break;
		}
	}

	if (is_pal) printf("Palindrome\n");
	else printf("Not a palindrome\n");

	return 0;
}
