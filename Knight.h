#pragma once
#include "Character.h"

class Knight : public Character
{
public:
    Knight(std::string name);
    virtual ~Knight();//virtual destructor to delete from pointer
    virtual void attack(Character* enemy) override;
    virtual void defend() override;
};

