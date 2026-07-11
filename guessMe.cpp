#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

void guessFun() {
    srand(static_cast<unsigned int>(time(0))); 
    int secretNumber = rand() % 100 + 1;       
    int guess;
    int attempts = 0;
    
    while (true) {
       cout << "\t\tEnter your guess: ";
       cin >> guess;
       attempts++;

        if (guess < secretNumber) {
            cout << "\t\tHigher.\n\n";
        } else if (guess > secretNumber) {
            cout << "\t\tLower.\n\n";
        } else {
            cout << "\t\tBoomshakalaka! Genius haha. You guessed it in " << attempts << " attempts.\n";
            break;
        }
    }
}

int main() {

    cout << "\t\tNumber Guessing Game" << endl;
    cout << "\t\tI'm thinking of a number between 1 and 100.\n";
    guessFun();

    return 0;
}