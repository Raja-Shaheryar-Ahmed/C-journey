/*
 * Q29 - Most frequent character
 * A text-analysis tool reports which character occurs most often in a line
 * (spaces are ignored and case is ignored). If two characters tie, report the
 * one that appears first in the text.
 * Sample: "Banana bread" -> 'a' appears 4 times.
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	char text[300];
	int count[256] = {0}, i, best = -1, bestCount = 0;

	printf("Enter a line of text: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0'; i++) {
		unsigned char ch = text[i];
		if (!isspace(ch)) {
			count[tolower(ch)]++;
		}
	}

	for (i = 0; text[i] != '\0'; i++) {
		unsigned char ch = tolower((unsigned char)text[i]);
		if (!isspace(ch) && count[ch] > bestCount) {
			bestCount = count[ch];
			best = ch;
		}
	}

	if (best == -1) {
		printf("The text has no printable characters.\n");
	} else {
		printf("Most frequent character: '%c' (%d times)\n", best, bestCount);
	}
	return 0;
}
