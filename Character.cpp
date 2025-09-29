#include "Character.h"

//constructor that initialized the health to 100 and names
Character::Character(std::string name) : name(name), health(100) {}

Character::~Character() {}

//take damage function that is used in child classes
void Character::takeDamage(int damage) {
    health -= damage;
}

bool Character::isAlive() const {
    return health > 0;
}

std::string Character::getName() const {
    return name;
}

int Character::getHealth() const {
    return health;
}