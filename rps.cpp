// rps.cpp
// functions for rps/main.cpp
#include <iostream>
#include <string>
#include "rps.h"
using namespace std;

int getComputerChoice(){

    // generate computer selection of r, p, s using random number generation
    srand(time(0)); /*get a random number each time program is run*/

    int compChoice = rand() % 3;
    // cout << compChoice;
    return compChoice;
}

void getPlayerChoice(int &playerChoice){

    // ask user for their selection of r, p, s
    string playerSelection; 
    
    int valid = 1;
    // figure out what the input meant
    // loop to require valid selection. invalid entries loop user back to selection input.
    while (valid){
        cout << "enter selection: ('rock', 'paper', 'scissors'): ";
        getline(cin >> ws, playerSelection);

        if (playerSelection == "rock" || playerSelection == "Rock" || playerSelection == "ROCK"){
            playerChoice = 0;
            valid--;
        } else if (playerSelection == "paper" || playerSelection == "Paper" || playerSelection == "PAPER"){
            playerChoice = 1;
            valid--;
        } else if (playerSelection == "scissors" || playerSelection == "Scissors" || playerSelection == "SCISSORS"){
            playerChoice = 2;
            valid--;
        } else if (playerSelection == ""){ /*default player selection is rock*/
            playerChoice = 0;
            valid--;
        } else {
            std::cout << "Please enter a valid selection.\n";
        }
    }
}

void playRound(int &playerScore, int &compScore, int &rounds){
    // loop through asking for choices and checking for winners
    // get computer choice
    int compChoice = getComputerChoice();

    // get player choice
    int playerChoice = 0; 
    getPlayerChoice(playerChoice);    
    // cout << "player choice: " << playerChoice << "\ncomputer choice: " << compChoice << "\n";

    // compare it to computer selection of r, p, s
    if (playerChoice == compChoice){ /*tie*/
        cout << "TIED- replay the round.\n";
        rounds--; /*tied games get replayed*/
    } else if (playerChoice == 0 && compChoice == 1){ /*rock vs paper*/
        cout << "you lose.\n";
        compScore++;
    } else if (playerChoice == 0 && compChoice == 2){ /*rock vs scissors*/
        cout << "you win!\n";
        playerScore++;
    } else if (playerChoice == 1 && compChoice == 0){ /*paper vs rock*/
        cout << "you win!\n";
        playerScore++;
    } else if (playerChoice == 1 && compChoice == 2){ /*paper vs scissors*/
        cout << "you lose.\n";
        compScore++;
    } else if (playerChoice == 2 && compChoice == 0){ /*scissors vs rock*/
        cout << "you lose.\n";
        compScore++;
    } else if (playerChoice == 2 && compChoice == 1){ /*scissors vs paper*/
        cout << "you win!\n";
        playerScore++;
    }
}
