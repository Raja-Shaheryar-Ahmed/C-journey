/*
 * Q21 - Longest word in a sentence
 * A readability checker highlights the longest word of a sentence. If several
 * words tie, report the first one. Punctuation counts as part of a word here.
 * Sample: "Programming makes problem solving enjoyable" -> "Programming"
 * (11 letters; "enjoyable" has only 9).
 */
#include<stdio.h>

int main() {
	char text[300];
	int i = 0, start, len, bestStart = -1, bestLen = 0;

	printf("Enter a sentence: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (text[i] != '\0') {
		if (text[i] == ' ' || text[i] == '\n' || text[i] == '\t') {
			i++;
			continue;
		}
		start = i;
		while (text[i] != '\0' && text[i] != ' ' && text[i] != '\n' && text[i] != '\t') {
			i++;
		}
		len = i - start;
		if (len > bestLen) {
			bestLen = len;
			bestStart = start;
		}
	}

	if (bestLen == 0) {
		printf("No words found.\n");
	} else {
		printf("Longest word (%d letters): %.*s\n", bestLen, bestLen, text + bestStart);
	}
	return 0;
}
