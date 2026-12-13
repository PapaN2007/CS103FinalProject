#ifndef WING_H
#define WING_H

#include <iostream>
#include <string>
using namespace std;
/*
    Wing Class which is how we are going to store all 4 wings (North, South, East, West)
    with each wing having 2 different games that the Player can pick to play and wager their
    Tokens on.
*/
class Wing{
public:
    string name;
    string game1;
    string game2;

    Wing(string wingName, string first, string second){
        name = wingName;
        game1 = first;
        game2 = second;
    }
    void PrintMenu(){
        cout << endl;
        cout << "Welcome to the " << name << " Wing!" << endl;
        cout << "1. " << game1 << endl;
        cout << "2. " << game2 << endl;
        cout << "b. Back to the Middle" << endl;
        cout << "Select one: ";
    }
};
#endif