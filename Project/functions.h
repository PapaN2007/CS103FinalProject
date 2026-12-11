#ifndef FUNCTIONS_H
#define FUNCTIONS_H
#include "Player.h"
#include "Wing.h"

// Added all the functions we would need for our game w/ help from claude to organize the functions.
// games
int playCoinFlip(int bet);
int playOddEven(int bet);
int playDiceDuel(int bet);
int playLuckyNumber(int bet);
int playHigherLower(int bet);
int playRPS(int bet);
int playSlots(int bet);
int playClaw(int bet);

// menus
void printTitle();
void printHelp();
void printObjective();
void printStartMenu();
void printMiddleMenu();

// wings
void northWing(Player& p, Wing* w);
void southWing(Player& p, Wing* w);
void eastWing(Player& p, Wing* w);
void westWing(Player& p, Wing* w);

// prize counter and endings
void prizeCounter(Player& p);
bool isBroke(Player& p);
bool tryExit(Player& p);
void printWinArt();
void printGameOver();

#endif