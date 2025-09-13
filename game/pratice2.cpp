#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    // Initialize random seed
    srand(time(0));

    int lowerLimit = 1;
    int upperLimit = 100;
    int secretNumber = rand() % (upperLimit - lowerLimit + 1) + lowerLimit;

    int maxAttempts = 10;
    int attempts = 0;
    int guess;

    cout << "Welcome to the Number Guessing Game!" << endl;
    cout << "I'm thinking of a number between " << lowerLimit << " and " << upperLimit << "." << endl;
    cout << "You have " << maxAttempts << " attempts to guess it." << endl;

    while (attempts < maxAttempts) {
        cout << "Attempt " << attempts + 1 << ": Enter your guess: ";
        cin >> guess;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a valid number." << endl;
            continue;
        }

        if (guess < lowerLimit || guess > upperLimit) {
            cout << "Please enter a number between " << lowerLimit << " and " << upperLimit << "." << endl;
            continue;
        }

        attempts++;

        if (guess < secretNumber) {
            cout << "Too low! Try again." << endl;
        } else if (guess > secretNumber) {
            cout << "Too high! Try again." << endl;
        } else {
            cout << "Congratulations! You guessed the number " << secretNumber << " in " << attempts << " attempts." << endl;
            break;
        }
    }

    if (attempts == maxAttempts) {
        cout << "Sorry, you've reached the maximum number of attempts. The secret number was " << secretNumber << "." << endl;
    }

    return 0;
}
