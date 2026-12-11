#include "functions.h"
#include <iostream>
#include <cstdlib>
using namespace std;

// GAME 1: COIN FLIP
// Allows the player to choose Heads or Tails.
// The player wins if the guess matches the coin result.
int playCoinFlip(int bet) {

    int guess;

    cout << endl << "===== COIN FLIP =====" << endl;
    cout << "1. Heads" << endl;
    cout << "2. Tails" << endl;
    cout << "Choose: ";
    cin >> guess;

    int result = rand() % 2 + 1;

    if (guess == result) {
        cout << endl << "YOU WON!" << endl;
        cout << "You earned " << bet * 2 << " tickets!" << endl;
        return bet * 2;
    }
    else {
        cout << endl << " YOU LOST!" << endl;

        if (result == 1) {
            cout << "The coin landed on Heads!" << endl;
        }
        else {
            cout << "The coin landed on Tails!" << endl;
        }
        return 0;
    }
}

// GAME 2: ODD AND EVEN
// Allows the player to guess if a random number is odd or even.
// The player wins if the guess is correct.
int playOddEven(int bet) {

    int guess;

    cout << endl << "===== ODD OR EVEN =====" << endl;
    cout << "1. Odd" << endl;
    cout << "2. Even" << endl;
    cout << "Choose: ";
    cin >> guess;

    int number = rand() % 10 + 1;

    cout << endl << "The number is: " << number << endl;

    if (guess == 1 && number % 2 != 0) {
        cout << "YOU WON!" << endl;
        cout << "You earned " << bet * 2 << " tickets!" << endl;
        return bet * 2;
    }
    else if (guess == 2 && number % 2 == 0) {
        cout << "YOU WON!" << endl;
        cout << "You earned " << bet * 2 << " tickets!" << endl;
        return bet * 2;
    }
    else {
        cout << "YOU LOST!" << endl;
        return 0;
    }
}

// GAME 3: DICE DUEL
// The player rolls a dice against the computer.
// The highest number wins.
int playDiceDuel(int bet) {

    cout << endl << "===== DICE DUEL =====" << endl;
    cout << "Roll the dice against the computer!" << endl;

    int playerRoll = rand() % 6 + 1;
    int computerRoll = rand() % 6 + 1;

    cout << endl << "Your roll: " << playerRoll << endl;
    cout << "Computer roll: " << computerRoll << endl;

    if (playerRoll > computerRoll) {
        cout << endl << "YOU WON!" << endl;
        cout << "You earned " << bet * 2 << " tickets!" << endl;
        return bet * 2;
    }
    else if (playerRoll < computerRoll) {
        cout << endl << "YOU LOST!" << endl;
        return 0;
    }
    else {
        cout << endl << "IT'S A TIE!" << endl;
        cout << "Your bet is returned!" << endl;
        return bet;
    }
}

// GAME 4: LUCKY NUMBER
// The player guesses a number between 1 and 10.
// The player wins if the guess matches the lucky number.
int playLuckyNumber(int bet) {

    int guess;
    int luckyNumber = rand() % 10 + 1;

    cout << endl << "===== LUCKY NUMBER =====" << endl;
    cout << "Guess the lucky number between 1 and 10!" << endl;
    cout << "Your guess: ";
    cin >> guess;

    cout << endl << "The lucky number was: "
         << luckyNumber << endl;

    if (guess == luckyNumber) {
        cout << endl << "CONGRATULATIONS! YOU WON!" << endl;
        cout << "You earned " << bet * 5 << " tickets!" << endl;
        return bet * 5;
    }
    else {
        cout << endl << "SORRY! YOU LOST!" << endl;
        return 0;
    }
}

// DISPLAY GAME TITLE
// Shows the name of the game and welcomes the player.
void printTitle() {

    cout << endl;
    cout << "====================================" << endl;
    cout << "          TICKET QUEST              " << endl;
    cout << "       THE ULTIMATE ARCADE         " << endl;
    cout << "====================================" << endl;
    cout << endl;
    cout << "       WELCOME TO THE ARCADE!" << endl;
    cout << endl;
}

// DISPLAY START MENU
// Shows the main menu with options to start, get help,
// view the objective, or exit the game.
void printStartMenu() {

    cout << endl << "========== MAIN MENU ==========" << endl;
    cout << "1. Start Game" << endl;
    cout << "2. How to Play" << endl;
    cout << "3. Game Objective" << endl;
    cout << "4. Exit Game" << endl;
    cout << "=================================" << endl;
    cout << "Enter your choice: ";
}

// DISPLAY GAME OBJECTIVE
// Explains the purpose of the game and how to win.
void printObjective() {

    cout << endl << "========== GAME OBJECTIVE ==========" << endl;

    cout << "Your mission is to become the" << endl;
    cout << "ultimate Ticket Quest champion!" << endl << endl;

    cout << "Explore the arcade and play games." << endl;
    cout << "Win tickets and increase your balance." << endl;
    cout << "Visit all four arcade wings." << endl;
    cout << "Collect enough tickets for the grand prize!" << endl << endl;

    cout << "But be careful!" << endl;
    cout << "If you run out of tickets, YOU LOSE!" << endl << endl;

    cout << "Can you become the arcade champion?" << endl;

    cout << "====================================" << endl;
}

// DISPLAY MIDDLE MENU
// Shows the arcade options after starting the game.
// Allows the player to explore wings, view stats,
// visit the prize counter, or exit.
void printMiddleMenu() {

    cout << endl << "========== ARCADE MENU ==========" << endl;

    cout << "1. Explore North Wing" << endl;
    cout << "2. Explore South Wing" << endl;
    cout << "3. Explore East Wing" << endl;
    cout << "4. Explore West Wing" << endl;
    cout << "5. View Player Stats" << endl;
    cout << "6. Visit Prize Counter" << endl;
    cout << "7. Exit Game" << endl;

    cout << "=================================" << endl;
    cout << "Enter your choice: ";
}

// DISPLAY WINNING SCREEN
// Shows a congratulations message when the player wins.
void printWinArt() {

    cout << endl;
    cout << "====================================" << endl;
    cout << "             YOU WON!" << endl;
    cout << "====================================" << endl;

    cout << "       CONGRATULATIONS!!!" << endl << endl;

    cout << "       * * * * * * * *" << endl;
    cout << "       *  CHAMPION!  *" << endl;
    cout << "       * * * * * * * *" << endl << endl;

    cout << "You collected enough tickets!" << endl;
    cout << "You are the ultimate arcade champion!" << endl << endl;

    cout << "THANK YOU FOR PLAYING TICKET QUEST!" << endl;

    cout << "====================================" << endl;
}

// DISPLAY GAME OVER SCREEN
// Shows a game over message when the player loses.
void printGameOver() {

    cout << endl;
    cout << "====================================" << endl;
    cout << "            GAME OVER!" << endl;
    cout << "====================================" << endl;

    cout << "You ran out of tickets!" << endl;
    cout << "Unfortunately, you lost the game." << endl << endl;

    cout << "Better luck next time!" << endl;
    cout << "Thank you for playing Ticket Quest!" << endl;

    cout << "====================================" << endl;
}
