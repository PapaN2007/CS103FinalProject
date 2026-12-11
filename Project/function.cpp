
<<<<<<< HEAD
#include "functions.h"
#include <iostream>
#include <cstdlib>
using namespace std;

// GAME 1: COIN FLIP
int playCoinFlip(int bet) {

    int guess;

    cout << "\n===== COIN FLIP =====\n";
    cout << "1. Heads\n";
    cout << "2. Tails\n";
    cout << "Choose: ";
    cin >> guess;

    int result = rand() % 2 + 1; 

    if (guess == result) {
        cout << "\nYOU WON!\n";
        cout << "You earned " << bet * 2 << " tickets!\n";
        return bet * 2;
    }
    else {
        cout << "\n YOU LOST!\n";

        if (result == 1) {
            cout << "The coin landed on Heads!\n";
        }
        else {
            cout << "The coin landed on Tails!\n";
        }
        return 0;
    }
} 

// Game 2 odd and even 
   int playOddEven(int bet) {

    int guess;
    
    cout << "\n===== ODD OR EVEN =====\n";
    cout << "1. Odd\n";
    cout << "2. Even\n";
    cout << "Choose: ";
    cin >> guess;

int number = rand() % 10 + 1;

    cout << "\nThe number is: " << number << endl;

    if (guess == 1 && number % 2 != 0) {
        cout << "YOU WON!\n";
        cout << "You earned " << bet * 2 << " tickets!\n";
        return bet * 2;
    }
    else if (guess == 2 && number % 2 == 0) {
        cout << "YOU WON!\n";
        cout << "You earned " << bet * 2 << " tickets!\n";
        return bet * 2;
    }
    else {
        cout << "YOU LOST!\n";
        return 0;
    }
   }  

 // GAME 3: DICE DUEL
int playDiceDuel(int bet) {

    cout << "\n===== DICE DUEL =====\n";
    cout << "Roll the dice against the computer!\n";

    int playerRoll = rand() % 6 + 1;
    int computerRoll = rand() % 6 + 1;

    cout << "\nYour roll: " << playerRoll << endl;
    cout << "Computer roll: " << computerRoll << endl;

    if (playerRoll > computerRoll) {
        cout << "\nYOU WON!\n";
        cout << "You earned " << bet * 2 << " tickets!\n";
        return bet * 2;
    }
    else if (playerRoll < computerRoll) {
        cout << "\nYOU LOST!\n";
        return 0;
    }
    else {
        cout << "\nIT'S A TIE!\n";
        cout << "Your bet is returned!\n";
        return bet;
    }
}

// GAME 4: LUCKY NUMBER
int playLuckyNumber(int bet) {

    int guess;
    int luckyNumber = rand() % 10 + 1;

    cout << "\n===== LUCKY NUMBER =====\n";
    cout << "Guess the lucky number between 1 and 10!\n";
    cout << "Your guess: ";
    cin >> guess;

    cout << "\nThe lucky number was: "
         << luckyNumber << endl;

    if (guess == luckyNumber) {
        cout << "\nCONGRATULATIONS! YOU WON!\n";
        cout << "You earned " << bet * 5 << " tickets!\n";
        return bet * 5;
    }
    else {
        cout << "\nSORRY! YOU LOST!\n";
        return 0;
    }
}

// DISPLAY GAME TITLE
void printTitle() {

    cout << "\n";
    cout << "====================================\n";
    cout << "          TICKET QUEST              \n";
    cout << "       THE ULTIMATE ARCADE         \n";
    cout << "====================================\n";
    cout << "\n";
    cout << "       WELCOME TO THE ARCADE!\n";
    cout << "\n";
}

// DISPLAY START MENU
void printStartMenu() {

    cout << "\n========== MAIN MENU ==========\n";
    cout << "1. Start Game\n";
    cout << "2. How to Play\n";
    cout << "3. Game Objective\n";
    cout << "4. Exit Game\n";
    cout << "=================================\n";
    cout << "Enter your choice: ";
}
=======
>>>>>>> 3f8dfbd9d54e813807782f1f8cd4f3ca32d48104

