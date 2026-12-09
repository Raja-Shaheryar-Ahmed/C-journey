/*
 * Q19 - Reverse each word
 * A word game reverses every word of a sentence but keeps the words in their
 * original order. Do it in place.
 * Sample: "I love C programming" -> "I evol C gnimmargorp".
 */
#include<stdio.h>

static void reverseRange(char *s, int start, int end) {
	while (start < end) {
		char temp = s[start];
		s[start] = s[end];
		s[end] = temp;
		start++;
		end--;
	}
}

int main() {
	char text[200];
	int i = 0, start;

	printf("Enter a sentence: ");
	if (fgets(text, sizeof text, stdin) == NULL) {
		printf("Invalid input.\n");
		return 1;
	}

	while (text[i] != '\0') {
		if (text[i] == ' ' || text[i] == '\n') {
			i++;
			continue;
		}
		start = i;
		while (text[i] != '\0' && text[i] != ' ' && text[i] != '\n') {
			i++;
		}
		reverseRange(text, start, i - 1);
	}

	printf("Result: %s", text);
	return 0;
}
