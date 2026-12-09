/*
 * Q54 - Morse code encoder
 * A scouting app turns text into Morse code. Letters (any case) and digits
 * are supported; separate letters with one space and words with " / ".
 * Other characters are skipped.
 * Sample: "SOS 2026" -> "... --- ... / ..--- ----- ..--- -....".
 */
#include<stdio.h>
#include<ctype.h>

int main() {
	const char *letters[26] = {
		".-", "-...", "-.-.", "-..", ".", "..-.", "--.", "....", "..", ".---",
		"-.-", ".-..", "--", "-.", "---", ".--.", "--.-", ".-.", "...", "-",
		"..-", "...-", ".--", "-..-", "-.--", "--.."
	};
	const char *digits[10] = {
		"-----", ".----", "..---", "...--", "....-",
		".....", "-....", "--...", "---..", "----."
	};
	char text[200];
	int i, firstOnLine = 1, afterSpace = 0;

	printf("Enter the text: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	printf("Morse: ");
	for (i = 0; text[i] != '\0'; i++) {
		unsigned char ch = text[i];
		const char *code = NULL;
		if (isalpha(ch)) {
			code = letters[tolower(ch) - 'a'];
		} else if (isdigit(ch)) {
			code = digits[ch - '0'];
		} else if (ch == ' ') {
			afterSpace = 1;
			continue;
		}
		if (code != NULL) {
			if (!firstOnLine) {
				printf(afterSpace ? " / " : " ");
			}
			printf("%s", code);
			firstOnLine = 0;
			afterSpace = 0;
		}
	}
	printf("\n");
	return 0;
}
