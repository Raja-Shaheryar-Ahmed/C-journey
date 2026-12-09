/*
 * Q41 - Roman numeral to integer
 * A museum app converts Roman numerals on monuments into numbers. Support
 * I, V, X, L, C, D, M (upper case). A smaller value placed before a larger
 * one is subtracted (IV = 4, IX = 9, XL = 40, ...).
 * Sample: "MCMXCIV" -> 1994.
 */
#include<stdio.h>

static int valueOf(char c) {
	switch (c) {
		case 'I': return 1;
		case 'V': return 5;
		case 'X': return 10;
		case 'L': return 50;
		case 'C': return 100;
		case 'D': return 500;
		case 'M': return 1000;
		default:  return 0;
	}
}

int main() {
	char roman[50];
	int i, total = 0;

	printf("Enter a Roman numeral: ");
	if (scanf("%49s", roman) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; roman[i] != '\0'; i++) {
		int cur = valueOf(roman[i]);
		int next = valueOf(roman[i + 1]);
		if (cur == 0) {
			printf("'%c' is not a valid Roman symbol.\n", roman[i]);
			return 1;
		}
		if (next > cur) {
			total -= cur;
		} else {
			total += cur;
		}
	}

	printf("%s = %d\n", roman, total);
	return 0;
}
