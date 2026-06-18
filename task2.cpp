#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0)); // Seed for random number generation

    int randomNumber = rand() % 100 + 1; // Random number between 1 and 100
    int guess;
    int attempts = 0;

    cout << "===== Number Guessing Game =====" << endl;
    cout << "I have selected a number between 1 and 100." << endl;
    cout << "Try to guess it!" << endl;

    do {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > randomNumber) {
            cout << "Too High! Try again." << endl;
        }
        else if (guess < randomNumber) {
            cout << "Too Low! Try again." << endl;
        }
        else {
            cout << "Congratulations! You guessed the correct number." << endl;
            cout << "Number of attempts: " << attempts << endl;
        }

    } while (guess != randomNumber);

    return 0;
}