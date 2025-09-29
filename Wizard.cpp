#include "Wizard.h"
#include <iostream>

using namespace std;

Wizard::Wizard(string name) : Character(name) {}

Wizard::~Wizard() {}

void Wizard::attack(Character* enemy) {
    //the game is rigged the chances of wizard to win are decreased by 10 
    int damage = rand() % 40 + 1; // Generate a random damage value between 1 and 40

    cout << name << " casts a spell on " << enemy->getName() << " and deals " << damage << " damage." << endl;
    enemy->takeDamage(damage);//pass in the random generated number that attacks enemy
}

//virtual function that is overriden in both child classes
void Wizard::defend() {
    cout << name << " casts a shield spell" << endl;
}

