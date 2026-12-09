/*
 * Q34 - Sort student names alphabetically
 * A teacher enters up to 20 student names (one word each) and wants the
 * attendance sheet in alphabetical order. Store the names in a 2D char array
 * and sort them with strcmp()-based selection sort.
 */
#include<stdio.h>
#include<string.h>

#define MAX_NAMES 20
#define MAX_LEN 50

int main() {
	char names[MAX_NAMES][MAX_LEN], temp[MAX_LEN];
	int n, i, j, minIdx;

	printf("How many students (1-%d)? ", MAX_NAMES);
	if (scanf("%d", &n) != 1 || n < 1 || n > MAX_NAMES) {
		printf("Invalid count.\n");
		return 1;
	}

	for (i = 0; i < n; i++) {
		printf("Name %d: ", i + 1);
		if (scanf("%49s", names[i]) != 1) {
			printf("Invalid input.\n");
			return 1;
		}
	}

	for (i = 0; i < n - 1; i++) {
		minIdx = i;
		for (j = i + 1; j < n; j++) {
			if (strcmp(names[j], names[minIdx]) < 0) {
				minIdx = j;
			}
		}
		if (minIdx != i) {
			strcpy(temp, names[i]);
			strcpy(names[i], names[minIdx]);
			strcpy(names[minIdx], temp);
		}
	}

	printf("\nAttendance sheet (A-Z):\n");
	for (i = 0; i < n; i++) {
		printf("%2d. %s\n", i + 1, names[i]);
	}
	return 0;
}
