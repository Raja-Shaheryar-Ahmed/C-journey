/*
 * Q53 - Longest substring without repeating characters
 * A password generator wants the longest stretch of a string in which no
 * character repeats. Use a sliding window with an array that remembers the
 * last position of each character.
 * Sample: "abcabcbb" -> "abc" (3); "pwwkew" -> "wke" (3).
 */
#include<stdio.h>

int main() {
	char s[300];
	int last[256], i, start = 0, bestStart = 0, bestLen = 0;

	printf("Enter a string (no spaces): ");
	if (scanf("%299s", s) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	for (i = 0; i < 256; i++) {
		last[i] = -1;
	}

	for (i = 0; s[i] != '\0'; i++) {
		unsigned char ch = s[i];
		if (last[ch] >= start) {
			start = last[ch] + 1;
		}
		last[ch] = i;
		if (i - start + 1 > bestLen) {
			bestLen = i - start + 1;
			bestStart = start;
		}
	}

	printf("Longest substring without repeats: %.*s (length %d)\n", bestLen, s + bestStart, bestLen);
	return 0;
}
