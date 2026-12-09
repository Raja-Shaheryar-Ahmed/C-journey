/*
 * Q20 - Reverse the order of words
 * A headline tool prints the words of a sentence from last to first.
 * Sample: "learning C is fun" -> "fun is C learning".
 * Scan the string from the end; do not use strtok().
 */
#include<stdio.h>
#include<string.h>

int main() {
	char text[200];
	int end, start, len, first = 1;

	printf("Enter a sentence: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}
	text[strcspn(text, "\n")] = '\0';
	len = strlen(text);

	end = len - 1;
	while (end >= 0) {
		while (end >= 0 && text[end] == ' ') {
			end--;
		}
		if (end < 0) {
			break;
		}
		start = end;
		while (start > 0 && text[start - 1] != ' ') {
			start--;
		}
		if (!first) {
			printf(" ");
		}
		printf("%.*s", end - start + 1, text + start);
		first = 0;
		end = start - 1;
	}
	printf("\n");
	return 0;
}
