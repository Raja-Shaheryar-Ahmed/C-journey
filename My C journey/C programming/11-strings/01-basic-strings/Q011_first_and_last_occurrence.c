/*
 * Q11 - First and last occurrence of a character
 * A file manager needs the position of the first and the last dot in a
 * filename. Read a string and a character, then report the first and last
 * position (1-based) where the character appears, or say it is absent.
 * Sample: "report.final.pdf", '.' -> first 7, last 13.
 */
#include<stdio.h>

int main() {
	char text[200], target;
	int i, first = -1, last = -1;

	printf("Enter text (no spaces): ");
	if (scanf("%199s", text) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the character to look for: ");
	if (scanf(" %c", &target) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		if (text[i] == target) {
			if (first == -1) {
				first = i;
			}
			last = i;
		}
	}

	if (first == -1) {
		printf("'%c' does not appear in \"%s\".\n", target, text);
	} else {
		printf("First occurrence: %d\nLast occurrence : %d\n", first + 1, last + 1);
	}
	return 0;
}
