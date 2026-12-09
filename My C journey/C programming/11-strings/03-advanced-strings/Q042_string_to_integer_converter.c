/*
 * Q42 - String to integer converter
 * A banking form receives an amount as text. Convert it to an int WITHOUT
 * atoi(), allowing one optional leading '+' or '-', then digits only. Reject
 * empty or malformed text and values outside the range of int.
 * Sample: "-1450" -> -1450; "12a" -> error; "99999999999" -> out of range.
 */
#include<stdio.h>
#include<limits.h>

int main() {
	char text[50];
	int i = 0, negative = 0, digits = 0;
	long long value = 0;

	printf("Enter an amount: ");
	if (scanf("%49s", text) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	if (text[i] == '-' || text[i] == '+') {
		negative = (text[i] == '-');
		i++;
	}

	for (; text[i] != '\0'; i++) {
		if (text[i] < '0' || text[i] > '9') {
			printf("Invalid character '%c'.\n", text[i]);
			return 1;
		}
		value = value * 10 + (text[i] - '0');
		digits++;
		if (value > (long long)INT_MAX + 1) {
			printf("The number is out of range for int.\n");
			return 1;
		}
	}

	if (digits == 0) {
		printf("No digits found.\n");
		return 1;
	}
	if (negative) {
		value = -value;
	}
	if (value > INT_MAX || value < INT_MIN) {
		printf("The number is out of range for int.\n");
		return 1;
	}

	printf("Converted value: %d\n", (int)value);
	return 0;
}
