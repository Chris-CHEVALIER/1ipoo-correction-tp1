#include "Weapon.hpp"

int main() {
    Weapon stick;
    Weapon sword("Épée courte", 12);
    Weapon legendary("Lame du dragon", 999);
    stick.display();
    sword.display();
    legendary.display();
    return 0;
}
