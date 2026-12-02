#pragma once
#include <string>
#include "Weapon.hpp"

class Hero {
private:
    std::string name;
    int health;
    int maxHealth;
    int potions;
    Weapon weapon;

public:
    Hero(std::string newName, int newMaxHealth, Weapon newWeapon);
    ~Hero();
    std::string getName() const;
    int getHealth() const;
    bool isAlive() const;
    void takeDamage(int amount);
    void attack(Hero& target) const;
    bool drinkPotion();
    void equip(Weapon newWeapon);
    void display() const;
};
