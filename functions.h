#ifndef FUNCTIONS_H
#define FUNCTIONS_H

#include "player.h"
#include "wing.h"

// Added all the functions we would need for our game w/ help from claude to organize the functions.
// All 8 Arcade Games each taking in a bet and playing it against our machine
int playCoinFlip(int bet);
int playOddEven(int bet);
int playDiceDuel(int bet);
int playLuckyNumber(int bet);
int playRoulette(int bet);
int playRPS(int bet);
int playSlots(int bet);
int playClaw(int bet);
// Game Menus to help make the Game Run Smoothly
void printTitle();
void printHelp();
void printObjective();
void printStartMenu();
void printMiddleMenu();
// Different Areas each w/ 2 games that the player can move to and play different games
void northWing(Player& p, Wing* w);
void southWing(Player& p, Wing* w);
void eastWing(Player& p, Wing* w);
void westWing(Player& p, Wing* w);
// Win / Lose Conditions to see if player beat the game or not.
void prizeCounter(Player& p);
bool isBroke(Player& p);
bool tryExit(Player& p);
void printWinArt();
void printGameOver();

#endif