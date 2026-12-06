/*
 * Q125 (Scenario: tic-tac-toe - L5)
 * Read a completed 3x3 tic-tac-toe board using X and O. Decide whether X
 * wins, O wins, the game is a draw, or the board is invalid (for example,
 * both players have a winning line).
 */
#include<stdio.h>

int main() {
	char b[3][3];
	int i, j, countX = 0, countO = 0, xWin = 0, oWin = 0;

	printf("Enter the board as 9 characters (X or O), row by row:\n");
	for (i = 0; i < 3; i++)
		for (j = 0; j < 3; j++) {
			if (scanf(" %c", &b[i][j]) != 1) { printf("Invalid input.\n"); return 1; }
			if (b[i][j] >= 'a' && b[i][j] <= 'z') b[i][j] -= 32; // accept lowercase
			if (b[i][j] == 'X') countX++;
			else if (b[i][j] == 'O') countO++;
			else { printf("Invalid character '%c'. Use only X and O.\n", b[i][j]); return 1; }
		}

	printf("\nBoard:\n");
	for (i = 0; i < 3; i++) {
		for (j = 0; j < 3; j++) printf(" %c", b[i][j]);
		printf("\n");
	}

	// Check the 3 rows, 3 columns and 2 diagonals for each player
	for (i = 0; i < 3; i++) {
		if (b[i][0] == b[i][1] && b[i][1] == b[i][2]) {
			if (b[i][0] == 'X') xWin++; else oWin++;
		}
		if (b[0][i] == b[1][i] && b[1][i] == b[2][i]) {
			if (b[0][i] == 'X') xWin++; else oWin++;
		}
	}
	if (b[0][0] == b[1][1] && b[1][1] == b[2][2]) {
		if (b[1][1] == 'X') xWin++; else oWin++;
	}
	if (b[0][2] == b[1][1] && b[1][1] == b[2][0]) {
		if (b[1][1] == 'X') xWin++; else oWin++;
	}

	// X moves first, so on a full board X has 5 marks and O has 4
	if (countX != 5 || countO != 4)
		printf("\nResult: INVALID board (X count = %d, O count = %d; expected 5 and 4).\n", countX, countO);
	else if (xWin > 0 && oWin > 0)
		printf("\nResult: INVALID board (both players have a winning line).\n");
	else if (xWin > 0)
		printf("\nResult: X wins!\n");
	else if (oWin > 0)
		printf("\nResult: INVALID board (O cannot win when X has made the last move).\n");
	else
		printf("\nResult: It is a draw.\n");
	return 0;
}
