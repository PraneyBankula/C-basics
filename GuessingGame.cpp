#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
using namespace std;
int main() {
    srand(time(0));
    int randomNum = rand() % 101;
    int guess;
    int attempt = 0;
    cout << "Guess a random number between 0 and 100" << endl;
    cin >> guess;
    while(guess !=  randomNum) {
        if (guess < 0 || guess > 100) {
        cout << "Out of bounds! Try again!" << endl;
    }
        else if (guess < randomNum) {
            cout << "Too low!" << endl;
        attempt++;
        }
       else if (guess > randomNum) {
        cout <<" Too high!";
        attempt++;
    }
    cin >> guess;
    }
    attempt++;
        cout << "Great job! You guessed the right number of " << randomNum << " it took you " << attempt << " attempts" << endl;
    return 0;
    
}