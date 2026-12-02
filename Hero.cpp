#include "Hero.hpp"
#include <iostream>
using namespace std;

Hero::Hero(string newName, int newMaxHealth, Weapon newWeapon)
    : name(newName), health(0), maxHealth(newMaxHealth), potions(3), weapon(newWeapon) {
    if (maxHealth < 50) {
        maxHealth = 50;
    }
    if (maxHealth > 200) {
        maxHealth = 200;
    }
    health = maxHealth;
}

Hero::~Hero() {
    cout << name << " quitte l'aventure." << endl;
}

string Hero::getName() const {
    return name;
}

int Hero::getHealth() const {
    return health;
}

bool Hero::isAlive() const {
    return health > 0;
}

void Hero::takeDamage(int amount) {
    if (amount < 0) {
        return;
    }
    health = health - amount;
    if (health < 0) {
        health = 0;
    }
}

void Hero::attack(Hero& target) const {
    cout << name << " frappe " << target.name << " avec " << weapon.getName()
         << " : " << weapon.getDamage() << " dégâts." << endl;
    target.takeDamage(weapon.getDamage());
}

bool Hero::drinkPotion() {
    if (potions == 0) {
        cout << name << " n'a plus de potion !" << endl;
        return false;
    }
    if (health == maxHealth) {
        cout << name << " est déjà en pleine forme." << endl;
        return false;
    }
    potions--;
    health = health + 30;
    if (health > maxHealth) {
        health = maxHealth;
    }
    cout << name << " boit une potion : " << health << "/" << maxHealth << " PV." << endl;
    return true;
}

void Hero::equip(Weapon newWeapon) {
    weapon = newWeapon;
    cout << name << " s'équipe : " << weapon.getName() << "." << endl;
}

void Hero::display() const {
    cout << name << " – " << health << "/" << maxHealth << " PV – " << potions
         << " potion(s) – ";
    weapon.display();
}
