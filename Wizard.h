#pragma once
#include "Character.h"

//wizard is the child class of Character
class Wizard : public Character 
{
public:
    Wizard(std::string name);
    virtual ~Wizard();//virtual destructor
    virtual void attack(Character* enemy) override;
    virtual void defend() override;
};

