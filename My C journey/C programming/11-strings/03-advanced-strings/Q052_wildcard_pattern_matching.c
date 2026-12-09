/*
 * Q52 - Wildcard pattern matching
 * A file search supports patterns where '?' matches exactly one character
 * and '*' matches any sequence (including an empty one). Decide whether the
 * whole file name matches the whole pattern.
 * Sample: pattern "*.c" matches "lab5.c"; "l?b*.txt" matches "lab12.txt";
 * "a*b" does not match "ac".
 */
#include<stdio.h>

int main() {
	char pattern[100], name[100];
	int p = 0, s = 0, starP = -1, starS = 0;

	printf("Enter the pattern: ");
	if (scanf("%99s", pattern) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	printf("Enter the file name: ");
	if (scanf("%99s", name) != 1) {
		printf("Invalid input.\n");
		return 1;
	}

	// Greedy matching with backtracking to the most recent '*'.
	while (name[s] != '\0') {
		if (pattern[p] == '?' || pattern[p] == name[s]) {
			p++;
			s++;
		} else if (pattern[p] == '*') {
			starP = p++;
			starS = s;
		} else if (starP != -1) {
			p = starP + 1;
			s = ++starS;
		} else {
			printf("No match.\n");
			return 0;
		}
	}
	while (pattern[p] == '*') {
		p++;
	}

	printf(pattern[p] == '\0' ? "Match.\n" : "No match.\n");
	return 0;
}
