
#include "functions.h"
#include <iostream>
#include <cstdlib>

#include "functions.h"
using namespace std;
/*
    All of our Game Functions so you can play the game continously without having to reprint out the game 
    and can just recall it with each arcade game having it's own function.
*/

// GAME 1: COIN FLIP
// Allows the player to choose Heads or Tails.
// The player wins if the guess matches the coin result.
int playCoinFlip(int bet) {
    int guess;
    int payout = bet * 2;
    cout << endl;
    cout << "===== COIN FLIP =====" << endl;
    cout << "1. Heads" << endl;
    cout << "2. Tails" << endl;
    cout << "Heads or Tails? (Enter a Number): ";
    cin >> guess;
    int result = rand() % 2 + 1;
    if (guess == result) {
        cout << endl << "YOU WON!" << endl;
        cout << "You earned " << payout << " tickets!" << endl;
        return payout;
    } else {
        cout << endl << " YOU LOST!" << endl;
        if (result == 1) {
            cout << "The coin landed on Heads!" << endl;
        } else {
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
    int payout = bet * 2;
    cout << endl;
    cout << "===== ODD OR EVEN =====" << endl;
    cout << "1. Odd" << endl;
    cout << "2. Even" << endl;
    cout << "Odd or Even? (Enter a Number): ";
    cin >> guess;
    cout << endl;
    int number = rand() % 10 + 1;
    cout << "The number is: " << number << endl;

    if (guess == 1 && number % 2 != 0) {
        cout << "YOU WON!" << endl;
        cout << "You earned " << payout << " tickets!" << endl;
        return payout;
    } else if (guess == 2 && number % 2 == 0) {
        cout << "YOU WON!" << endl;
        cout << "You earned " << payout << " tickets!" << endl;
        return payout;
    } else {
        cout << "YOU LOST!" << endl;
        return 0;
    }
}

// GAME 3: DICE DUEL
// The player rolls a dice against the computer.
// The highest number wins.
int playDiceDuel(int bet) {
    int payout = bet * 3;
    cout << endl;
    cout << "===== DICE DUEL =====" << endl;
    cout << "Roll the dice against the computer!" << endl;
    int playerRoll = rand() % 6 + 1;
    int computerRoll = rand() % 6 + 1;
    cout << "You rolled a: " << playerRoll << endl;
    cout << "Computer rolled a: " << computerRoll << endl;

    if (playerRoll > computerRoll) {
        cout << "YOU WON!" << endl;
        cout << "You earned " << payout << " tickets!" << endl;
        return payout;
    } else if (playerRoll < computerRoll) {
        cout << "You Lost Sadly :(" << endl;
        return 0;
    } else {
        cout << "It was a Tie!" << endl;
        cout << "Your bet was returned!" << endl;
        return bet;
    }
}

// GAME 4: LUCKY NUMBER
// The player guesses a number between 1 and 10.
// The player wins if the guess matches the lucky number.
int playLuckyNumber(int bet) {
    int payout = bet * 5;
    int guess;
    int luckyNumber = rand() % 10 + 1;
    cout << endl;
    cout << "===== LUCKY NUMBER =====" << endl;
    cout << "Guess the lucky number between 1 and 10!" << endl;
    cout << "Your guess: ";
    cin >> guess;
    cout << endl;
    cout << "The lucky number was: " << luckyNumber << endl;

    if (guess == luckyNumber) {
        cout << endl << "CONGRATULATIONS! YOU WON!" << endl;
        cout << "You earned " << payout << " tickets!" << endl;
        return payout;
    } else {
        cout << endl << "Sorry! You Lost :(" << endl;
        return 0;
    }
}
/*
    Game 5: Rock Paper Scissors
    The player plays against the computer in a game of Rock Paper Scissors.
*/
int playRPS(int bet){
    int payout = bet * 2;
    cout << endl;
    cout << "===== ROCK PAPER SCISSORS =====" << endl;
    int player;
    cout << "1) Rock" << endl;
    cout << "2) Paper" << endl;
    cout << "3) Scissors" << endl;
    cout << "Pick One (Enter a Number): ";
    cin >> player;
    cout << endl;
    int robot = rand() % 3 + 1;
    string result;
    if (robot == 1){
      result = "Rock";
    }else if (robot == 2){
      result = "Paper";
    }else{
      result = "Scissors";
    }
    cout << "The Robot Selected " << result << endl;
    if (robot == player){
      cout << "Result ended in a tie, bet returned." << endl;
      return bet;
    }
    if ((player == 1 && robot == 3) || (player == 2 && robot == 1) || (player == 3 && robot == 2)){
      cout << "You have beaten the robot! Your payout is: " << payout << "tickets!!" << endl;
      return payout;
    }else{
      cout << "You have lost :(" << endl;
      return 0;
    }
    
}
/*
    Game 6: Slots, Probably the hardest game to win but highest payout
    due to the whole game just being RNG with pseudoRandom numbers 3 numbers are randomized and picked
    and to win all 3 numbers have to match.
*/

int playSlots(int bet){
   int payout = bet * 5;
   cout << endl;
   cout << "===== SLOTS =====" << endl;
   int a = rand() % 3 + 1;
   int b = rand() % 3 + 1;
   int c = rand() % 3 +1;
   cout << "[" << a << "][" << b << "][" << c << "]" << endl;
   if (a == b && b == c){
      cout << "JACKPOT!!!!! You hit the Grand Prize and won " << payout << " tickets!!" << endl; 
      return payout;
   }else{
      "You lost :( ";
      return 0;
   }
}
/*
    Game 7: The Claw Machine: game where you pay for a payout and a prize that goes in your inventory as a souvernir.
*/
int playClaw(int bet){
   int payout = bet * 3;
   cout << endl;
   cout << "===== CLAW MACHINE =====" << endl;    
   cout << "The Claw is Dropping...." << endl;
   if (rand() % 4 == 0){
      cout << "BANGGG BANGGG! You grabbed a prize worth " << payout << " tickets!!" << endl;
      return payout;
   }else{
      cout << "Aww man, the claw slipped and your prize fell back down :(" << endl;
      return 0;
   }
}
/*
    Game #8: Roulette which is basically a wheel being spun with a ball landing on a color and number and 
    the player has a choice to just bet on the color which is a 50/50 shot or bet on the number
    the ball will land on for a higher chance for a bigger payout.
*/
int playRoulette(int bet){
    cout << endl;
    cout << "===== ROULETTE =====" << endl;
    int choice;
    int number = -1;
    cout << "1) Bet on Red" << endl;
    cout << "2) Bet on Black" << endl;
    cout << "3) Bet on Green" << endl;
    cout << "4) Bet on a Number" << endl;
    cout << "Pick an Option: ";
    cin >> choice;
    if (choice == 4){
        cout << "Pick a number from 0 - 36: ";
        cin >> number;
    }
    int spin = rand() % 36 + 1;
    string color = " ";
    if (spin == 0){
        color = "Green";
    }else if (spin % 2 == 0){
        color = "Red";
    }else{
        color = "Black";
    }
    cout << "The Wheel is Spinning....." << endl;
    cout << "The Ball Lands On... " << spin << "( " << color << ")!" << endl;
    if (choice == 1 && color == "Red"){
        int payout = bet * 2;
        cout << "Red wins! Your payout is: " << payout << endl;
        return payout;
    }else if (choice == 2 && color == "Black"){
        int payout = bet * 2;
        cout << "Black wins! Your payout is: " << payout << endl;
        return payout;
    }else if (choice == 3 && color == "Green"){
        int payout = bet * 5;
        cout << "Green wins!!! Your payout is: " << payout << endl;
        return payout;
    }else if (choice == 4 && number == spin){
        int payout = bet * 10;
        cout << "BANG EXACT NUMBER! Your payout is: " << payout << endl;
        return payout;
    }else{
        cout << "Aww Man. You have lost :(" << endl;
        return 0;
    }
}
// All of Our Game Menus to help make the game run smoothly and the user interation smoother.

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
// Help Menu for Players that get confused on how to play the game.
void printHelp(){
    cout << endl;
    cout << "==== HELP MENU ====" << endl;
    cout << "Type n, s, e or w to walk to a wing." << endl;
    cout << "Each wing has 2 games. Every game costs 3 tokens." << endl;
    cout << "Type i for inventory, t for stats." << endl;
}

// DISPLAY START MENU
// Shows the main menu with options to start, get help,
// view the objective, or exit the game.
void printStartMenu() {
    cout << endl;
    cout << "========== MAIN MENU ==========" << endl;
    cout << "1. Start Game" << endl;
    cout << "2. How to Play" << endl;
    cout << "3. Game Objective" << endl;
    cout << "4. Exit Game" << endl;
    cout << "Enter your choice: ";
}

// DISPLAY GAME OBJECTIVE
// Explains the purpose of the game and how to win.
void printObjective() {
    cout << endl << "========== GAME OBJECTIVE ==========" << endl;
    cout << "Explore the arcade and play games." << endl;
    cout << "Win tickets and increase your balance." << endl;
    cout << "Visit all four arcade wings." << endl;
    cout << "Collect enough tickets for the grand prize! A BRAND NEW PLAYSTATION 5!" << endl;
    cout << "But be careful!" << endl;
    cout << "If you run out of tickets, YOU LOSE!" << endl << endl;
    cout << "====================================" << endl;
}

// DISPLAY MIDDLE MENU
// Shows the arcade options after starting the game.
// Allows the player to explore wings, view stats,
// visit the prize counter, or exit.
void printMiddleMenu() {
    cout << endl;
    cout << "========== MIDDLE MENU ==========" << endl;
    cout << "n. Explore North Wing" << endl;
    cout << "s. Explore South Wing" << endl;
    cout << "e. Explore East Wing" << endl;
    cout << "w. Explore West Wing" << endl;
    cout << "p. Visit Prize Counter" << endl;
    cout << "x. Exit Game Door" << endl;
    cout << "i. Inventory   t. Stats   h. Help" << endl;
    cout << "=================================" << endl;
    cout << "Enter your choice: ";
}

// Our 4 Arcade Wings as well as all the other locations that player can go explore and interact with.

void northWing(Player& p, Wing* w){
    char choice = ' ';
    while (choice != 'b' && !isBroke(p)){
        w->PrintMenu();
        cin >> choice;

        if (choice == '1'){
            p.tokens -= 3;
            p.tickets += playCoinFlip(30);
        }

        if (choice == '2'){
            p.tokens -= 3;
            p.tickets += playOddEven(30);
        }
    }
}
void southWing(Player& p, Wing* w){
    char choice = ' ';
    while (choice != 'b' && !isBroke(p)){
        w->PrintMenu();
        cin >> choice;

        if (choice == '1'){
            p.tokens -= 3;
            p.tickets += playDiceDuel(30);
        }
        
        if (choice == '2'){
            p.tokens -= 3;
            p.tickets += playLuckyNumber(30);
        }
    }
}
void eastWing(Player& p, Wing* w){
    char choice = ' ';
    while (choice != 'b' && !isBroke(p)){
        w->PrintMenu();
        cin >> choice;

        if (choice == '1'){
            p.tokens -= 3;
            p.tickets += playRoulette(30);
        }
        
        if (choice == '2'){
            p.tokens -= 3;
            p.tickets += playRPS(30);
        }
    }
}
void westWing(Player& p, Wing* w){
    char choice = ' ';
    while (choice != 'b' && !isBroke(p)){
        w->PrintMenu();
        cin >> choice;

        if (choice == '1'){
            p.tokens -= 3;
            p.tickets += playSlots(30);
        }
        
        if (choice == '2'){
            p.tokens -= 3;
            p.tickets += playClaw(30);
        }
    }
}

void prizeCounter(Player& p){
    cout << endl;
    cout << "=== PRIZE COUNTER ===" << endl;
    if (p.HasItem("PS5")){
        cout << "You Already Own the Grand Prize of a PS5. Go To the Exit to win" << endl;
    }else if (p.tickets >= 250){
        p.tickets -= 250;
        p.inventory.push_back("PS5");
        cout << "Congratualtions! You Earned Enough Tickets and Won the Grand Prize of a Playstation 5!" << endl;
    } else{
        cout << "Unfortunaly you don't have enough tickets yet. Go Play Some More Games!";
    }
}
bool isBroke(Player& p){
    return p.tokens < 3 && p.tickets < 250 && !p.HasItem("PS5");
}

void printWinArt(){
    // Created with Claude to help Create our PS5 Win Art.
    cout << "   _____________" << endl;
    cout << "  |  _________  |" << endl;
    cout << "  | |  P S 5  | |" << endl;
    cout << "  | |_________| |" << endl;
    cout << "  |_____________|" << endl;
    cout << endl;
    cout << "You walk out into the night with your PS5. YOU WIN!" << endl;
}

void printGameOver() {
    // Generated Using Claude as Well to Help create this Game Over ASCII.
    cout << endl;
    cout << "  ____    _    __  __ _____ " << endl;
    cout << " / ___|  / \\  |  \\/  | ____|" << endl;
    cout << "| |  _  / _ \\ | |\\/| |  _|  " << endl;
    cout << "| |_| |/ ___ \\| |  | | |___ " << endl;
    cout << " \\____/_/   \\_\\_|  |_|_____|" << endl;
    cout << "  _____     _______ ____  " << endl;
    cout << " / _ \\ \\   / / ____|  _ \\ " << endl;
    cout << "| | | \\ \\ / /|  _| | |_) |" << endl;
    cout << "| |_| |\\ V / | |___|  _ < " << endl;
    cout << " \\___/  \\_/  |_____|_| \\_\\" << endl;
    cout << endl;
    cout << "You're out of tokens. The lights go dark..." << endl;
    cout << "You're stuck in Ultimate Arcade forever." << endl;
}

bool tryExit(Player& p){
    if (p.HasItem("PS5")){
        printWinArt();
        return true;
    }
    cout << endl;
    cout << "You do not have a Playstation 5 yet. This Exit is Locked" << endl;
    cout << "Go Play Some More Games." << endl;
    return false;
}