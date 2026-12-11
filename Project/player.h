#include "player.h"

// Constructor
Player::Player(string playerName) {
    name = playerName;
    tickets = 10;
    gamesPlayed = 0;
}

// Display player stats
void Player::displayStats() {
    cout << "\n===== PLAYER STATS =====\n";
    cout << "Name: " << name << endl;
    cout << "Tickets: " << tickets << endl;
    cout << "Games Played: " << gamesPlayed << endl;
}

// Add tickets
void Player::addTickets(int amount) {
    tickets = tickets + amount;
}

// Spend tickets
void Player::spendTickets(int amount) {
    tickets = tickets - amount;
}

// Get tickets
int Player::getTickets() {
    return tickets;
}

// Get name
string Player::getName() {
    return name;
}

// Increase games played
void Player::increaseGamesPlayed() {
    gamesPlayed = gamesPlayed + 1;
}

// Check if player lost
bool Player::checkGameOver() {
    if (tickets <= 0) {
        return true;
    }
    else {
        return false;
    }
}

 //  make it like a  player class instead of the constructor 