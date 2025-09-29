#include "Knight.h"
#include <iostream>

using namespace std;

Knight::Knight(string name) : Character(name) {}

Knight::~Knight() {}//empty constructor to initialize

void Knight::attack(Character* enemy) {
    int damage = rand() % 50 + 1; // Generate a random damage value between 1 and 50

    cout << name << " swings sword on" << enemy->getName() << " and deals " << damage << " damage." << endl;
    enemy->takeDamage(damage);//pass in the random generated number that attacks enemy
}

void Knight::defend() {
    cout << name << " raises shield" << endl;
}