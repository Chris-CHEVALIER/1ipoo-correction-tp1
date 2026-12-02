#include "Weapon.hpp"
#include <iostream>
using namespace std;

Weapon::Weapon() : name("Bâton de marche"), damage(5) {
}

Weapon::Weapon(string newName, int newDamage) : name(newName), damage(newDamage) {
    if (damage < 1) {
        damage = 1;
    }
    if (damage > 50) {
        damage = 50;
    }
}

string Weapon::getName() const {
    return name;
}

int Weapon::getDamage() const {
    return damage;
}

void Weapon::display() const {
    cout << name << " (" << damage << " dégâts)" << endl;
}
