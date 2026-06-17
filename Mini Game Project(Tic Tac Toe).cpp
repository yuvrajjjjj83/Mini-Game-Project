#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    cout << "\n";
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            cout << board[i][j] << " ";
            if(j<2) cout << "| ";
        }
        cout << "\n";
        if(i<2) cout << "--|---|--\n";
    }
}

bool win(char p) {
    for(int i=0;i<3;i++) {
        if(board[i][0]==p && board[i][1]==p && board[i][2]==p) return true;
        if(board[0][i]==p && board[1][i]==p && board[2][i]==p) return true;
    }

    if(board[0][0]==p && board[1][1]==p && board[2][2]==p) return true;
    if(board[0][2]==p && board[1][1]==p && board[2][0]==p) return true;

    return false;
}

void computerMove() {
    int r,c;

    do {
        r = rand()%3;
        c = rand()%3;
    } while(board[r][c]=='X' || board[r][c]=='O');

    board[r][c] = 'O';
}

int main() {
    srand(time(0));

    int move;

    for(int turn=0; turn<9; turn++) {

        displayBoard();

        if(turn%2==0) {
            cout << "\nYour Move (1-9): ";
            cin >> move;

            int row=(move-1)/3;
            int col=(move-1)%3;

            if(board[row][col]=='X' || board[row][col]=='O') {
                cout << "Already Used!\n";
                turn--;
                continue;
            }

            board[row][col]='X';

            if(win('X')) {
                displayBoard();
                cout << "\nYou Win!\n";
                return 0;
            }
        }
        else {
            computerMove();

            if(win('O')) {
                displayBoard();
                cout << "\nComputer Wins!\n";
                return 0;
            }
        }
    }

    displayBoard();
    cout << "\nMatch Draw!\n";

    return 0;
}