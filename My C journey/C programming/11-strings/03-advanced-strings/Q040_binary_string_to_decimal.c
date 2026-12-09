/*
 * Q40 - Binary string to decimal
 * A networking tool converts a binary string such as "101101" to decimal.
 * Reject strings that contain anything other than 0 and 1, and strings
 * longer than 63 bits. Also print how many 1-bits it has.
 * Sample: "101101" -> 45 (four 1-bits).
 */
#include<stdio.h>
#include<string.h>

int main() {
	char bits[100];
	int i, len, ones = 0;
	unsigned long long value = 0;

	printf("Enter a binary number: ");
	if (scanf("%99s", bits) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	len = strlen(bits);
	if (len > 63) {
		printf("Too long: at most 63 bits are supported.\n");
		return 1;
	}

	for (i = 0; i < len; i++) {
		if (bits[i] != '0' && bits[i] != '1') {
			printf("'%c' is not a binary digit.\n", bits[i]);
			return 1;
		}
		value = value * 2 + (bits[i] - '0');
		if (bits[i] == '1') {
			ones++;
		}
	}

	printf("%s (binary) = %llu (decimal), %d one-bit(s)\n", bits, value, ones);
	return 0;
}
