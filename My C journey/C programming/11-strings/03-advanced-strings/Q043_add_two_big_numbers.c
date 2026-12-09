/*
 * Q43 - Add two big numbers
 * A calculator must add numbers that are too large for any integer type, so
 * they are entered as strings of up to 100 digits. Add them digit by digit
 * with a carry, exactly like on paper.
 * Sample: "99999999999999999999" + "1" = "100000000000000000000".
 */
#include<stdio.h>
#include<string.h>

#define MAX 101

static int allDigits(const char *s) {
	int i;
	for (i = 0; s[i] != '\0'; i++) {
		if (s[i] < '0' || s[i] > '9') {
			return 0;
		}
	}
	return i > 0;
}

int main() {
	char a[MAX + 1], b[MAX + 1], result[MAX + 3];
	int i, j, k, carry = 0, la, lb;

	printf("Enter the first number: ");
	if (scanf("%101s", a) != 1 || !allDigits(a) || strlen(a) > 100) {
		printf("Invalid number (digits only, at most 100).\n");
		return 1;
	}
	printf("Enter the second number: ");
	if (scanf("%101s", b) != 1 || !allDigits(b) || strlen(b) > 100) {
		printf("Invalid number (digits only, at most 100).\n");
		return 1;
	}

	la = strlen(a);
	lb = strlen(b);
	i = la - 1;
	j = lb - 1;
	k = 0;

	while (i >= 0 || j >= 0 || carry) {
		int sum = carry;
		if (i >= 0) sum += a[i--] - '0';
		if (j >= 0) sum += b[j--] - '0';
		result[k++] = '0' + sum % 10;
		carry = sum / 10;
	}
	result[k] = '\0';

	printf("Sum: ");
	for (i = k - 1; i >= 0; i--) {
		putchar(result[i]);
	}
	printf("\n");
	return 0;
}
