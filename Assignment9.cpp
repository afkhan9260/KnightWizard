//Fatima Jan
//Janese Christie
//Assignment 9 Knight Wizard Game
// 3/19/2023

//In this app there is a character class to make the characters Knight and wizard. 
//Virutal funcitons attack and defend
//Abstract classes Knight and Wizard

#include <iostream>
#include <string>
#include "Character.h"
#include "Wizard.h"
#include "Knight.h"
using namespace std;

// Function to prompt the user to start a new battle or exit the game
bool promptNextBattle() {
    //while loop to validate user input
    while (true) {
        cout << "Enter 'y' to start a new battle, or 'n' to exit the game: ";
        string userInput;
        cin >> userInput;
        if (userInput == "y" || userInput == "Y") {
            return true;
        }
        else if (userInput == "n" || userInput == "N") {
            return false;
        }
        else {
            cout << "Invalid input. Please enter 'y' or 'n'." << endl;
        }
    }
}

int main() {
    // Create wizard and knight objects
    Wizard wiz("Gandalf");
    Knight knt("Arthur");

    // Initialize score counters
    int wizScore = 0;
    int kntScore = 0;
    cout << "**************************************************************" << endl;
    cout << "* The Wizard Gandalf has conspired against the Knight Arthur *" << endl;
    cout << "\t\t\tLet the Battle Begin\t\t     *" << endl;
    cout << "**************************************************************" << endl;
    // Prompt the user to start each battle
    bool nextBattle = true;

    while (nextBattle) {
        // Reset health for new battle
        wiz = Wizard("Gandalf");
        knt = Knight("Arthur");

       
        cout << "Both players start with 100 level health" << endl;
        cout << "Each strike will reduce their health" << endl;
        cout << "Press any key to start the battle..." << endl;
        cin.ignore(); // Ignore any input from the user during battle
        cin.get(); // Wait for the user to press a key

        // Simulate battle
        cout << "Battle in progress..." << endl;
        while (wiz.isAlive() && knt.isAlive()) 
        {
            wiz.attack(&knt);
            knt.defend();
            if (knt.isAlive()) 
            {
                knt.attack(&wiz);
                wiz.defend();
            }
        }

        // Print the winner and increment the score counters
        if (wiz.isAlive()) {
            cout << wiz.getName() << " wins!" << endl;
            wizScore++;
        }
        else {
            cout << knt.getName() << " wins!" << endl;
            kntScore++;
        }

        // Prompt the user to start another battle or exit the game
        nextBattle = promptNextBattle();
    }

    // Print final score
    cout << "**************************************************************" << endl;
    cout << "Final score:" << endl;
    cout << wiz.getName() << ": " << wizScore << endl;
    cout << knt.getName() << ": " << kntScore << endl;
    cout << "**************************************************************" << endl;

    return 0;
}