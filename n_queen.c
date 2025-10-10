#include <stdio.h>
#include <stdlib.h>

#define MAX 16

int board[MAX][MAX];
int count = 0;

int isSafe(int row, int col, int n) {
    int i, j;
    for (i = 0; i < col; i++)
        if (board[row][i])
            return 0;
    for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return 0;
    for (i = row, j = col; j >= 0 && i < n; i++, j--)
        if (board[i][j])
            return 0;
    return 1;
}

void printSolution(int n) {
    count++;
    printf("%d\n", count);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (board[i][j])
                printf(" Q ");
            else
                printf(" _ ");
        }
        printf("\n");
    }
    printf("\n");
}

void solveNQUtil(int col, int n) {
    if (col == n) {
        printSolution(n);
        return;
    }
    for (int i = 0; i < n; i++) {
        if (isSafe(i, col, n)) {
            board[i][col] = 1;
            solveNQUtil(col + 1, n);
            board[i][col] = 0;
        }
    }
}

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <N>\n", argv[0]);
        return 1;
    }

    int n = atoi(argv[1]);
    if (n <= 0 || n > MAX) {
        printf("Invalid N. Enter value between 1 and %d\n", MAX);
        return 1;
    }

    count = 0;
    solveNQUtil(0, n);
    return 0;
}
