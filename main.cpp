#include "Hero.hpp"

int main() {
    Hero aria("Aria", 100, Weapon("Épée courte", 12));
    Hero brom("Brom", 120, Weapon("Hache de guerre", 15));
    brom.attack(aria);
    aria.drinkPotion();
    aria.drinkPotion();
    aria.equip(Weapon("Arc long", 18));
    aria.attack(brom);
    brom.display();
    return 0;
}
