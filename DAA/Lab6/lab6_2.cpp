// N-Queen Problem
#include <stdio.h>
#include <stdbool.h>

bool isSafe(int board[][10], int row, int col, int n) {
    for (int i = 0; i < col; i++) {
        if (board[row][i] == 1) {
            return false;
        }
    }
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 1) {
            return false;
        }
    }
    for (int i = row, j = col; i < n && j >= 0; i++, j--) {
        if (board[i][j] == 1) {
            return false;
        }
    }
    return true;
}

bool solveNQueensUtil(int board[][10], int col, int n) {
    if (col >= n) {
        return true;
    }

    for (int i = 0; i < n; i++) {
        if (isSafe(board, i, col, n)) {
            board[i][col] = 1;
            if (solveNQueensUtil(board, col + 1, n)) {
                return true;
            }
            board[i][col] = 0;
        }
    }
    return false;
}

void printSolution(int board[][10], int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }
}

int main() {
    char choice;

    do {
        int n;
        printf("N-QUEEN PROBLEM\n\n");
        printf("Enter the value of N: ");
        scanf("%d", &n);

        int board[10][10] = {0};

        if (solveNQueensUtil(board, 0, n)) {
            printSolution(board, n);
        } else {
            printf("Solution does not exist\n");
        }

        printf("Do you want to continue? (y/n): ");
        scanf(" %c", &choice);
        printf("\n");

    } while (choice == 'y' || choice == 'Y');

    return 0;
}
