#include <iostream>
using namespace std;

const int size = 3;
char board[size][size];

void initializeBoard() {
    for (int i = 0; i <size; ++i) {
        for (int j = 0; j <size; ++j) {
            board[i][j] = ' ';
        }
    }
}

void displayBoard() {
    for (int i = 0; i <size; ++i) {
        for (int j = 0; j <size; ++j) {
            cout << board[i][j];
            if (j <size- 1) {
                cout << "|";
            }
        }
        cout << endl;
        if (i <size- 1) {
            cout << "-----" << endl;
        }
    }
}

bool isMoveValid(int row, int col) {
    return (row >= 0 && row <size && col >= 0 && col <size && board[row][col] == ' ');
}

bool checkWinner() {
    for (int i = 0; i <size; ++i) {
        if (board[i][0] != ' ' && board[i][0] == board[i][1] && board[i][1] == board[i][2]) {
            return true;
        }
        if (board[0][i] != ' ' && board[0][i] == board[1][i] && board[1][i] == board[2][i]) {
            return true;
        }
    }

    if ((board[0][0] != ' ' && board[0][0] == board[1][1] && board[1][1] == board[2][2]) ||
        (board[0][2] != ' ' && board[0][2] == board[1][1] && board[1][1] == board[2][0])) {
        return true;
    }

    return false;
}

bool isBoardFull() {
    for (int i = 0; i <size; ++i) {
        for (int j = 0; j <size; ++j) {
            if (board[i][j] == ' ') {
                return false;
            }
        }
    }
    return true;
}

int main() {
    int row, col;
    char currentPlayer = 'X';
    bool gameOn = true;

    initializeBoard();

    while (gameOn) {
        displayBoard();

        cout << "Player " << currentPlayer << ", enter row (from 0-2) and column (from 0-2): ";
        cin >> row >> col;

        if (isMoveValid(row, col)) {
            board[row][col] = currentPlayer;

            if (checkWinner()) {
                displayBoard();
                cout << "Player " << currentPlayer << " wins!" << endl;
                gameOn = false;
            } else if (isBoardFull()) {
                displayBoard();
                cout << "It's a tie!" << endl;
                gameOn = false;
            } else {
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        } else {
            cout << "Invalid move.Try again." << endl;
        }
    }

    return 0;
}