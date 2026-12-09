/*
 * Q38 - Longest palindromic substring
 * A DNA-analysis toy looks for the longest mirror-like stretch inside a
 * sequence. Find the longest substring that reads the same both ways (case
 * sensitive). If several have the same length, report the first.
 * Sample: "forgeeksskeegfor" -> "geeksskeeg". "babad" -> "bab".
 * Technique: expand around every centre (odd and even).
 */
#include<stdio.h>
#include<string.h>

int main() {
	char s[300];
	int n, center, bestStart = 0, bestLen = 1;

	printf("Enter a string (no spaces): ");
	if (scanf("%299s", s) != 1) {
		printf("Invalid input.\n");
		return 1;
	}
	n = strlen(s);

	for (center = 0; center < n; center++) {
		int type;
		for (type = 0; type < 2; type++) {          // 0 = odd length, 1 = even length
			int l = center, r = center + type;
			while (l >= 0 && r < n && s[l] == s[r]) {
				l--;
				r++;
			}
			if (r - l - 1 > bestLen) {
				bestLen = r - l - 1;
				bestStart = l + 1;
			}
		}
	}

	printf("Longest palindromic substring: %.*s (length %d)\n", bestLen, s + bestStart, bestLen);
	return 0;
}
