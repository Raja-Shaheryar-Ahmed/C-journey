/*
 * Q169 (Number systems - L4)
 * Convert a decimal number to binary by storing its binary digits in a 1D
 * array, and print them in the correct order. Then read a binary number as
 * an array of digits and convert it to decimal.
 */
#include<stdio.h>

int main() {
	int bits[100];
	int dec, i;

	// ---------- Part 1: decimal to binary ----------
	printf("Enter a non-negative decimal number: ");
	if (scanf("%d", &dec) != 1 || dec < 0) {
		printf("Invalid input. Enter a whole number that is 0 or more.\n");
		return 1;
	}

	int n = 0, temp = dec;
	if (temp == 0) {
		bits[n++] = 0;
	}
	while (temp > 0) {
		bits[n++] = temp % 2; // remainders come out last digit first
		temp /= 2;
	}

	printf("Binary of %d: ", dec);
	for (i = n - 1; i >= 0; i--) { // so print the array backwards
		printf("%d", bits[i]);
	}
	printf("\n");

	// ---------- Part 2: binary to decimal ----------
	int len;
	printf("\nHow many binary digits will you enter (1-30)? ");
	if (scanf("%d", &len) != 1 || len < 1 || len > 30) {
		printf("Invalid length. It must be between 1 and 30.\n");
		return 1;
	}

	printf("Enter the %d binary digits separated by spaces (most significant first): ", len);
	for (i = 0; i < len; i++) {
		if (scanf("%d", &bits[i]) != 1 || (bits[i] != 0 && bits[i] != 1)) {
			printf("Invalid digit. Only 0 and 1 are allowed.\n");
			return 1;
		}
	}

	long result = 0;
	for (i = 0; i < len; i++) {
		result = result * 2 + bits[i]; // shift left by one place, add new digit
	}

	printf("Decimal value: %ld\n", result);

	return 0;
}
