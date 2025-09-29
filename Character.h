#pragma once
#include <string>

class Character 
{
protected:
    std::string name;
    int health;
public:
    Character(std::string name);
    virtual ~Character();//virtual destructor
    virtual void attack(Character* enemy) = 0;//pure virtual method which would make wizard and knight abstract classes
    virtual void defend() = 0;//virtual method used in wizard knight
    void takeDamage(int damage);
    bool isAlive() const;
    std::string getName() const;
    int getHealth() const;
};

