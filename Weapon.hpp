#pragma once
#include <string>

class Weapon {
private:
    std::string name;
    int damage;

public:
    Weapon();
    Weapon(std::string newName, int newDamage);
    std::string getName() const;
    int getDamage() const;
    void display() const;
};
