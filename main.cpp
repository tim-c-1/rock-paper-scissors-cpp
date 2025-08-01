#include <iostream>
#include "rps.h"
using namespace std;

int main() {
    // r = 0, p = 1, s = 2
    
    // track how many times each has won
    int playerScore = 0;
    int compScore = 0;
    int rounds = 0;
    cout << "how many rounds would you like to play?: ";
    cin >> rounds;
    
    // when wins reaches rounds for either player, game is over, display winner
    for (int i = 0; i < rounds; i++){
        playRound(playerScore, compScore, i);
        cout << "player: " << playerScore << "\ncomputer: " << compScore << "\n";
    }
    
    if (playerScore > compScore){
        cout << "congrats, you won the game!\n";
    }else {
        cout << "better luck next time.\n";
    }
}