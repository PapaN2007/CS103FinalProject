// Ultimate Arcade Created By: Papa Ndiaye and Chrislin Pierre.
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
#include "player.h"
#include "wing.h"
#include "functions.h"
using namespace std;


int main() {
   srand(time(0));
   // Start Menu to Get User Ready to play the game.
   printTitle();
   int start = 0;
   while (start != 1){
      printStartMenu();
      // Gained From geeksforGeeks https://www.geeksforgeeks.org/cpp/cin-in-c/
      if (!(cin >> start)) {          // they typed a letter instead of a number
            if (cin.eof()) {
                return 0;
            }
         cin.clear();
         cin.ignore(1000, '\n');
         cout << "Enter a number from 1 to 4: " << endl;
         continue;
      }
      if (start == 2){
         printHelp();
      }else if (start == 3){
         printObjective();
      }else if (start == 4){
         return 0;
      }
   }
   // Created the Player Object for User once they are ready to play the game.
   string name;
   cout << endl;
   cout << "Enter Your Name: ";
   // Gained how to clear whitespace from this reddit thread https://www.reddit.com/r/cpp_questions/comments/16ph1ts/the_role_of_stdcin_stdws_after_using_stdcin/
   cin >> ws;
   getline(cin, name);
   Player player(name);
   cout << "Welcome " << name << ". You Start With " << player.tokens << " tokens" << endl;

   // Created Wing Objects for all 4 Wings and their respective games.
   Wing * north = new Wing("North Wing", "Coin Flip", "Odd or Even");
   Wing * south = new Wing("North Wing", "Dice Duel", "Lucky Number");
   Wing * east = new Wing("North Wing", "Roulette", "Rock, Paper, Scissors");
   Wing * west = new Wing("North Wing", "Slots", "Coin Machine");

   bool win = false;
   while(!win){
      if (isBroke(player)){
         printGameOver();
         break;
      }

      printMiddleMenu();
      char choice;
      if (!(cin >> choice)){
         break;
      }
      if (choice == 'n'){
         northWing(player, north);
      }else if (choice == 's'){
         southWing(player, south);
      }else if (choice == 'e'){
         eastWing(player, east);
      }else if (choice == 'w'){
         westWing(player, west);
      }else if (choice == 'p'){
         prizeCounter(player);
      }else if (choice == 'x'){
         win = tryExit(player);
      }else if (choice == 'i'){
         player.ShowInv();
      }else if (choice == 't'){
         player.ShowStats();
      }else if (choice == 'h'){
         printHelp();
      }else{
         cout << "Not A Valid Option." << endl;
      }
   }

   delete north;
   delete south;
   delete east;
   delete west;
   return 0;
}