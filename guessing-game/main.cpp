/*
Creator: Arpit Dahiya
Date: 26 Dec 2026

Purpose:-
This program generates a number between 1 and 100, and the user has to guess it.
The program also tracks how many guesses it took the user.
*/



#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

// Ensures that all input is valid
void validateGuess(int& guess) {
	while (cin.fail() || guess < 1 || guess > 100) {
		cin.clear();
		cin.ignore(1000, '\n');

		cout << "please enter a number between 1 to 100: ";
		cin >> guess;
		cout << endl;
	}
}

int main() {

	int guess, num, loopCount(0);

	// Generates a random number between 1 and 100 at the start of the program
	srand(time(nullptr));
	num = rand() % 100 + 1;

	// Loops till the user guesses the right number
	do {
		cout << "guess the number: ";

		cin >> guess;
		validateGuess(guess);
		cin.ignore(1000, '\n');

		cout << "your guess is: " << guess << endl;
		loopCount++;

		// Gives the user hints towards the number
		if (guess == num) {
			cout << "correct" << endl;
		}
		else if (guess > num) {
			cout << "too large!" << endl;
		}
		else {
			cout << "too small!" << endl;
		}

		//Feedback based on number of guesses
		if (loopCount == 1) {
			cout << "you have guessed 1 time\n" << endl;
		}
		else {
			cout << "you have guessed " << loopCount << " times\n" << endl;
		}

	} while ( guess != num);

	return 0;
}