/*
 * Q24 - Letter frequency histogram
 * A cryptography class studies how often each letter appears in a message.
 * Print a histogram (one row per letter that appears, using '*' bars),
 * ignoring case and non-letters.
 * Sample: "hello" -> e: *, h: *, l: **, o: *.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int freq[26] = {0}, i, k;

	printf("Enter a message: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (isalpha((unsigned char)text[i])) {
			freq[tolower((unsigned char)text[i]) - 'a']++;
		}
	}

	printf("\nLetter frequencies:\n");
	for (i = 0; i < 26; i++) {
		if (freq[i] > 0) {
			printf("%c: ", 'a' + i);
			for (k = 0; k < freq[i]; k++) {
				printf("*");
			}
			printf(" (%d)\n", freq[i]);
		}
	}
	return 0;
}
