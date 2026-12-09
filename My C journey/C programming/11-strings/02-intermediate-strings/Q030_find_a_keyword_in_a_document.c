/*
 * Q30 - Find a keyword in a document
 * A search box finds the first place a keyword occurs inside a text. Report
 * the 1-based position of the first match, or say it was not found. Write the
 * matching yourself; do not use strstr().
 * Sample: text "the quick brown fox", keyword "brown" -> position 11.
 */
#include<stdio.h>
#include<string.h>

int main() {
	char text[300], keyword[50];
	int i, j, n, m, found = -1;

	printf("Enter the text: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	text[strcspn(text, "\n")] = '\0';

	printf("Enter the keyword: ");
	if (fgets(keyword, sizeof keyword, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	keyword[strcspn(keyword, "\n")] = '\0';

	n = strlen(text);
	m = strlen(keyword);
	if (m == 0) {
		printf("The keyword is empty.\n");
		return 1;
	}

	for (i = 0; i + m <= n && found == -1; i++) {
		for (j = 0; j < m && text[i + j] == keyword[j]; j++) {
			;
		}
		if (j == m) {
			found = i;
		}
	}

	if (found == -1) {
		printf("\"%s\" was not found.\n", keyword);
	} else {
		printf("\"%s\" found at position %d.\n", keyword, found + 1);
	}
	return 0;
}
