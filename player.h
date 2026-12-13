#ifndef PLAYER_H
#define PLAYER_H

#include <iostream>
#include <string>
#include <vector>
using namespace std;
/*
    Player Class which represents our User and has all of their stats such as how much tokens they
    have left after starting out with 30 which everyone does and how many tickets have won so far from 
    playing the bets.
*/
class Player{
public:
    string name;
    int tokens;
    int tickets;
    vector<string> inventory;

    Player(string userName){
        name = userName;
        tokens = 30;
        tickets = 0;
    }
    // ShowsStats Basically just shows how many tickets the user have won and how much token they have left.
    void ShowStats(){
        cout << endl;
        cout << "Name: " << name << endl;
        cout << "Tickets: " << tickets << endl;
        cout << "Tokens Remaining: " << tokens << endl;
    }
    // ShowInv shows what items that user won and collected from arcade games.
    void ShowInv(){
        cout << endl;
        int count = 1;
        cout << name << "'s Inventory: " << endl;
        if (inventory.empty()){
            cout << "Empty" << endl;
        }
        for (int i = 0; i < inventory.size(); i++){
            cout << count << ": " << inventory.at(i) << endl;
            count++;
        }
        cout << endl;
    }
    // HasItem bascially is for us to check if the user has a specific item such as the PS5 which is needed to win the game.
    bool HasItem(string item){
        for (int i = 0; i < inventory.size(); i++){
            if (inventory.at(i) == item){
                return true;
            }
        }
        return false;
    }
};

#endif