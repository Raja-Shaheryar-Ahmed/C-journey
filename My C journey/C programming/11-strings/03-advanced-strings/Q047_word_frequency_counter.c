/*
 * Q47 - Word frequency counter
 * A blog analyser counts how many times each distinct word appears in a
 * paragraph (case-insensitive; punctuation is ignored). Support up to 100
 * distinct words of at most 30 letters each.
 * Sample: "The cat and the hat." -> the: 2, cat: 1, and: 1, hat: 1.
 */
#include<stdio.h>
#include<ctype.h>
#include<string.h>

#define MAX_WORDS 100
#define MAX_LEN 31

int main() {
	char text[1000], words[MAX_WORDS][MAX_LEN], current[MAX_LEN];
	int counts[MAX_WORDS], total = 0, i = 0, k, len = 0;

	printf("Enter a paragraph: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	// The final '\0' acts as a delimiter so the last word is also processed.
	for (i = 0; i <= (int)strlen(text); i++) {
		unsigned char ch = text[i];
		if (isalpha(ch)) {
			if (len < MAX_LEN - 1) {
				current[len++] = tolower(ch);
			}
		} else if (len > 0) {
			current[len] = '\0';
			len = 0;
			for (k = 0; k < total; k++) {
				if (strcmp(words[k], current) == 0) {
					counts[k]++;
					break;
				}
			}
			if (k == total) {
				if (total == MAX_WORDS) {
					printf("Too many distinct words (limit %d).\n", MAX_WORDS);
					return 1;
				}
				strcpy(words[total], current);
				counts[total++] = 1;
			}
		}
	}

	printf("\n%-20s %s\n", "Word", "Count");
	for (i = 0; i < total; i++) {
		printf("%-20s %d\n", words[i], counts[i]);
	}
	return 0;
}
