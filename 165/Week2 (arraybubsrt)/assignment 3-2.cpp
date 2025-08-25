#include <iostream>
using namespace std;

// function prototypes
void displayBoard(const char board[3][3]);
bool checkWin(const char board[3][3], char player);
bool checkTie(const char board[3][3]);

int main() {
    char board[3][3];
    // put * in the board
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            board[i][j] = '*';

    int row, col;
    char currentPlayer = 'X';
    while (true) {
        displayBoard(board);
        cout << "Player " << (currentPlayer == 'X' ? 1 : 2) << "'s turn (" << currentPlayer << ")\n";
        cout << "Enter row (1-3): ";
        cin >> row;
        row --;
        cout << "Enter column (1-3): ";
        cin >> col;
        col --;
        // check for valid move
        if (row < 0 || row > 2 || col < 0 || col > 2 || board[row][col] != '*') {
            cout << "Invalid move. Try again.\n";
            continue;
        }
        board[row][col] = currentPlayer;
        //check for win
        if (checkWin(board, currentPlayer)) {
            displayBoard(board);
            cout << "Player " << (currentPlayer == 'X' ? 1 : 2) << " wins!\n";
            break;
        }
        // check for tie
        if (checkTie(board)) {
            displayBoard(board);
            cout << "It's a tie!\n";
            break;
        }
        currentPlayer = (currentPlayer == 'X') ? 'O' : 'X'; //conditional operator to switch user
    }
    return 0;
}

void displayBoard(const char board[3][3]) {
    cout << endl;
    //prints row by column
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j] << ' ';
        }
        cout << endl;
    }
    cout << endl;
}

bool checkWin(const char board[3][3], char player) {
    // check rows and columns
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return true;
    }
    // Check diagonals
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return true;
    return false;
}
//only will return true if there are no more spaces
bool checkTie(const char board[3][3]) {
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board[i][j] == '*')
                return false;
    return true;
}
