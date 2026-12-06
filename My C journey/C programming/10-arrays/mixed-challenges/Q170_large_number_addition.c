/*
 * Q170 (Large number addition - L5)
 * Two non-negative integers of up to 20 digits are stored digit by digit in
 * two arrays. Add them with carry and print the result, which may have one
 * more digit than either input.
 */
#include<stdio.h>

#define MAXD 20

// Reads a number typed as digits (no spaces) and stores it REVERSED in d[]
// (d[0] is the units digit). Returns the digit count, or 0 if invalid.
int readNumber(const char *label, int d[]) {
	char text[100];
	int len = 0, i;

	printf("Enter %s (up to %d digits): ", label, MAXD);
	if (scanf("%99s", text) != 1) {
		return 0;
	}
	while (text[len] != '\0') {
		if (text[len] < '0' || text[len] > '9') {
			return 0;
		}
		len++;
	}
	if (len > MAXD) {
		return 0;
	}
	for (i = 0; i < len; i++) {
		d[i] = text[len - 1 - i] - '0';
	}
	return len;
}

int main() {
	int a[MAXD + 1] = {0}, b[MAXD + 1] = {0}, sum[MAXD + 1] = {0};
	int la, lb, i;

	la = readNumber("first number", a);
	if (la == 0) {
		printf("Invalid number. Use only digits, at most %d of them.\n", MAXD);
		return 1;
	}
	lb = readNumber("second number", b);
	if (lb == 0) {
		printf("Invalid number. Use only digits, at most %d of them.\n", MAXD);
		return 1;
	}

	int carry = 0;
	for (i = 0; i <= MAXD; i++) { // unused positions are already 0
		int s = a[i] + b[i] + carry;
		sum[i] = s % 10;
		carry = s / 10;
	}

	// skip leading zeros when printing (but always print at least one digit)
	int top = MAXD;
	while (top > 0 && sum[top] == 0) {
		top--;
	}

	printf("Sum = ");
	for (i = top; i >= 0; i--) {
		printf("%d", sum[i]);
	}
	printf("\n");

	return 0;
}
