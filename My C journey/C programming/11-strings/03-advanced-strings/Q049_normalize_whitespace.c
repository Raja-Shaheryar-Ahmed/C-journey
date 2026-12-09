/*
 * Q49 - Normalize whitespace
 * Text pasted from a PDF has messy spacing. Remove leading and trailing
 * spaces/tabs and collapse every run of spaces or tabs between words into a
 * single space. Do it in place.
 * Sample: "   too    many \t spaces   here  " -> "too many spaces here".
 */
#include<stdio.h>

int main() {
	char text[300];
	int i, j = 0, pendingSpace = 0;

	printf("Enter messy text: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; text[i] != '\0' && text[i] != '\n'; i++) {
		if (text[i] == ' ' || text[i] == '\t') {
			pendingSpace = (j > 0);
		} else {
			if (pendingSpace) {
				text[j++] = ' ';
				pendingSpace = 0;
			}
			text[j++] = text[i];
		}
	}
	text[j] = '\0';

	printf("Cleaned: \"%s\"\n", text);
	return 0;
}
