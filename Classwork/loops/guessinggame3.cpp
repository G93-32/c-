#include <iostream>

using namespace std;

int main() {
    int hiddenNum = 7;
    int maxTries = 5;
    int guessedNum = 0;

    for (int tries = 0; tries < maxTries; tries++) {
        cout << "Enter a number between 1 and 10: ";
        cin >> guessedNum;

        if (guessedNum == hiddenNum) {
            cout << "Congratulations! You guessed the correct number: " << hiddenNum << endl;
            break; // Exit the loop if the guess is correct
        } else {
            cout << "Try again!" << endl;
        }

        if (tries == maxTries - 1) {
            cout << "You've exceeded the maximum number of tries. You lose!" << endl;
        }
    }

    return 0;
}