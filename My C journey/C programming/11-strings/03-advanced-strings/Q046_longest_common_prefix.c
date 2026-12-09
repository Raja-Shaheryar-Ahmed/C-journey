/*
 * Q46 - Longest common prefix
 * A file explorer finds the folder path shared by several files. Read N
 * strings (2 to 10) and print the longest prefix that all of them start with.
 * Sample: "dev/lab/c/a.c", "dev/lab/c/b.c", "dev/lab/java/x.java" -> "dev/lab/".
 */
#include<stdio.h>
#include<string.h>

#define MAX_STR 10
#define MAX_LEN 100

int main() {
	char s[MAX_STR][MAX_LEN];
	int n, i, len;

	printf("How many strings (2-%d)? ", MAX_STR);
	if (scanf("%d", &n) != 1 || n < 2 || n > MAX_STR) {
		printf("Invalid count.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		printf("String %d: ", i + 1);
		if (scanf("%99s", s[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	len = strlen(s[0]);
	for (i = 1; i < n; i++) {
		int k = 0;
		while (k < len && s[i][k] != '\0' && s[i][k] == s[0][k]) {
			k++;
		}
		len = k;
	}

	if (len == 0) {
		printf("No common prefix.\n");
	} else {
		printf("Longest common prefix: \"%.*s\"\n", len, s[0]);
	}
	return 0;
}
