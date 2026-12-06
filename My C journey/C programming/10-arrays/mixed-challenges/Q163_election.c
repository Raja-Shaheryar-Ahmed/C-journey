/*
 * Q163 (Scenario: election - L4)
 * There are 5 candidates numbered 1 to 5. Read votes until 0 is entered,
 * ignoring invalid numbers while counting them. Print the votes of each
 * candidate, the winner, and report a tie if one exists.
 */
#include<stdio.h>

int main() {
	int votes[6] = {0}; // index 1..5 used, index 0 unused
	int invalid = 0, v, i;

	printf("Candidates are numbered 1 to 5. Enter votes one by one (0 to stop).\n");
	while (1) {
		printf("Vote: ");
		if (scanf("%d", &v) != 1) {
			printf("Input error. Stopping.\n");
			break;
		}
		if (v == 0) {
			break;
		}
		if (v >= 1 && v <= 5) {
			votes[v]++;
		} else {
			invalid++; // ignored, but counted
		}
	}

	printf("\n--- Results ---\n");
	int max = votes[1];
	for (i = 1; i <= 5; i++) {
		printf("Candidate %d : %d vote(s)\n", i, votes[i]);
		if (votes[i] > max) {
			max = votes[i];
		}
	}
	printf("Invalid votes: %d\n", invalid);

	if (max == 0) {
		printf("No valid votes were cast.\n");
		return 0;
	}

	int tied = 0;
	for (i = 1; i <= 5; i++) {
		if (votes[i] == max) {
			tied++;
		}
	}

	if (tied == 1) {
		for (i = 1; i <= 5; i++) {
			if (votes[i] == max) {
				printf("Winner: Candidate %d with %d vote(s)\n", i, max);
			}
		}
	} else {
		printf("It is a tie between candidates:");
		for (i = 1; i <= 5; i++) {
			if (votes[i] == max) {
				printf(" %d", i);
			}
		}
		printf(" (each with %d votes)\n", max);
	}

	return 0;
}
