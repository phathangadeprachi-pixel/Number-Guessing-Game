
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    char playAgain;

    do {
        int targetNumber = rand() % 100 + 1;
        int guess;
        int attempts = 0;

        cout << "\n===== NUMBER GUESSING GAME =====" << endl;
        cout << "Guess a number between 1 and 100." << endl;

        do {
            cout << "Enter your guess: ";
            cin >> guess;
            attempts++;

            if (guess > targetNumber) {
                cout << "Too High! Try again." << endl;
            }
            else if (guess < targetNumber) {
                cout << "Too Low! Try again." << endl;
            }
            else {
                cout << "\nCorrect! You guessed the number!" << endl;
                cout << "Total Attempts: " << attempts << endl;
            }

        } while (guess != targetNumber);

        cout << "\nDo you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\nThank you for playing!" << endl;

    return 0;
}
