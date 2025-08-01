#include <iostream>
#include <string>
using namespace std;

void getPlayerChoice(int &playerChoice);
int getComputerChoice();

int main() {
    
    // get computer choice
    int compChoice = getComputerChoice();

    // get player choice
    int playerChoice = 0; 
    getPlayerChoice(playerChoice);    
    cout << "player choice: " << playerChoice << "\ncomputer choice: " << compChoice << "\n";
    
    // compare it to computer selection of r, p, s

    // track how many times each has won
    // when wins reaches 5 for either player, game is over, display winner


}

int getComputerChoice(){

    // generate computer selection of r, p, s using random number generation
    // r = 0, p = 1, s = 2
    srand(time(0)); /*get a random number each time program is run*/

    int compChoice = std::rand() % 3;
    // cout << compChoice;
    return compChoice;
}

void getPlayerChoice(int &playerChoice){

    // ask user for their selection of r, p, s
    string playerSelection = "rock"; /*default player entry is rock*/
    
    int valid = 1;
    // figure out what the input meant
    // loop to require valid selection. invalid entries loop user back to selection input.
    while (valid){
        cout << "enter selection: ('rock', 'paper', 'scissors'): ";
        cin >> playerSelection;

        if (playerSelection == "rock" || playerSelection == "Rock" || playerSelection == "ROCK"){
            playerChoice = 0;
            valid--;
        } else if (playerSelection == "paper" || playerSelection == "Paper" || playerSelection == "PAPER"){
            playerChoice = 1;
            valid--;
        } else if (playerSelection == "scissors" || playerSelection == "Scissors" || playerSelection == "SCISSORS"){
            playerChoice = 2;
            valid--;
        } else {
            std::cout << "Please enter a valid selection.\n";
        }
    }
}