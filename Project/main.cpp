#include <iostream>
#include <cstdlib>
using namespace std;

int playRPS(int bet){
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
      int payout = (bet * 2);
      cout << "You have beaten the robot! Your payout is: " << payout << "tickets" << endl;
      return payout;
    }else{
      cout << "You have lost :(" << endl;
      return 0;
    }
    
}

int playSlots(int bet){
   int a = rand() % 3 + 1;
   int b = rand() % 3 + 1;
   int c = rand() % 3 +1;
   cout << "[" << a << "][" << b << "][" << c << "]" << endl;
   if (a == b && b == c){
      int payout = bet * 5;
      cout << "JACKPOT!!!!! You hit the Grand Prize and won " << payout << "tickets" << endl; 
      return payout;
   }else{
      "You lost :( ";
      return 0;
   }
}

int playClaw(int bet){
   
}

int main() {
   srand(time(0));
   cout << playSlots(5) << endl;
   
}