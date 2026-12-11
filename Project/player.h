#ifndef PLAYER_H
#define PLAYER_H
#include <iostream>
#include <string>
using namespace std;
class Player {

private:
    string name;
    int tickets;
    int gamesPlayed;

public:
    // Constructor
    Player(string playerName);

    // Player Functions
    void displayStats();
    void addTickets(int amount);
    void spendTickets(int amount);
    int getTickets();
    string getName();
    void increaseGamesPlayed();
    bool checkGameOver();
};
#endif
