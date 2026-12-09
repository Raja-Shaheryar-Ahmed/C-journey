/*
 * Q37 - Run-length decoding
 * Reverse of Q36: expand "a3b1c2d4" back into "aaabccdddd". Each group is
 * one non-digit character followed by one or more digits (the count).
 * Reject malformed input such as "3a", "a", or a count of zero.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char encoded[200], decoded[2000];
	int i = 0, pos = 0, count, k;

	printf("Enter the encoded text: ");
	if (scanf("%199s", encoded) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	while (encoded[i] != '\0') {
		char ch = encoded[i++];
		if (isdigit((unsigned char)ch) || !isdigit((unsigned char)encoded[i])) {
			printf("Malformed input near position %d.\n", i);
			return 1;
		}
		count = 0;
		while (isdigit((unsigned char)encoded[i])) {
			count = count * 10 + (encoded[i] - '0');
			i++;
			if (count > 500) {
				printf("A run is too long.\n");
				return 1;
			}
		}
		if (count == 0 || pos + count >= (int)sizeof decoded) {
			printf("Invalid run length.\n");
			return 1;
		}
		for (k = 0; k < count; k++) {
			decoded[pos++] = ch;
		}
	}
	decoded[pos] = '\0';

	printf("Decoded: %s\n", decoded);
	return 0;
}
