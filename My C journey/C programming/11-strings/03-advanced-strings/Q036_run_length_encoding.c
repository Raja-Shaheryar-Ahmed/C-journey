/*
 * Q36 - Run-length encoding
 * A simple compressor replaces each run of the same character with the
 * character followed by the run length.
 * Sample: "aaabccdddd" -> "a3b1c2d4". Runs longer than 9 simply print the
 * full number (e.g. 12 'x' -> "x12").
 * The input must not contain digits (so the result can be decoded in Q37).
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[200], encoded[800];
	int i = 0, pos = 0, run;

	printf("Enter the text (no digits, no spaces): ");
	if (scanf("%199s", text) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	for (i = 0; text[i] != '\0'; i++) {
		if (isdigit((unsigned char)text[i])) {
			printf("Digits are not allowed in the input.\n");
			return 1;
		}
	}

	i = 0;
	while (text[i] != '\0') {
		run = 1;
		while (text[i + run] == text[i]) {
			run++;
		}
		pos += sprintf(encoded + pos, "%c%d", text[i], run);
		i += run;
	}
	encoded[pos] = '\0';

	printf("Encoded: %s\n", encoded);
	printf("Original length %d, encoded length %d.\n", i, pos);
	return 0;
}
