#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int snake = 5;
    int food = rand() % 20 + 1;
    int score = 0;
    int move;

    cout << "===== SNAKE GAME =====\n";
    cout << "Reach the food position to eat it.\n";

    while (true) {
        cout << "\nSnake Position: " << snake;
        cout << "\nFood Position : " << food;
        cout << "\nScore : " << score;

        cout << "\n\n1. Left (-1)";
        cout << "\n2. Right (+1)";
        cout << "\n3. Exit";
        cout << "\nEnter Choice: ";
        cin >> move;

        if (move == 1)
            snake--;
        else if (move == 2)
            snake++;
        else if (move == 3)
            break;
        else {
            cout << "Invalid Move!";
            continue;
        }

        if (snake < 1 || snake > 20) {
            cout << "\nGame Over! Snake hit the wall.";
            break;
        }

        if (snake == food) {
            score++;
            cout << "\nFood Eaten!";
            food = rand() % 20 + 1;
        }
    }

    cout << "\nFinal Score: " << score;
    return 0;
}