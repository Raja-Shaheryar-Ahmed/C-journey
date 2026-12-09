/*
 * Q31 - Count a word in a paragraph
 * An essay checker counts how many times a given substring occurs in a text.
 * Count NON-overlapping matches, case-sensitive.
 * Sample: text "the cat and the hat on the mat", word "the" -> 3.
 * Sample: text "aaaa", word "aa" -> 2 (non-overlapping).
 */
#include<stdio.h>
#include<string.h>

int main() {
	char text[500], word[50];
	int i = 0, n, m, count = 0;

	printf("Enter the text: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	text[strcspn(text, "\n")] = '\0';

	printf("Enter the word to count: ");
	if (fgets(word, sizeof word, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	word[strcspn(word, "\n")] = '\0';

	n = strlen(text);
	m = strlen(word);
	if (m == 0) {
		printf("The word is empty.\n");
		return 1;
	}

	while (i + m <= n) {
		if (strncmp(text + i, word, m) == 0) {
			count++;
			i += m;
		} else {
			i++;
		}
	}

	printf("\"%s\" occurs %d time(s).\n", word, count);
	return 0;
}
