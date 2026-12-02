#include "Hero.hpp"
#include <iostream>
using namespace std;

int main() {
    Hero aria("Aria", 100, Weapon("Épée courte", 12));
    Hero golem("Golem", 500, Weapon());
    aria.display();
    golem.display();

    aria.takeDamage(30);
    aria.display();
    aria.takeDamage(-10);
    aria.takeDamage(200);
    cout << aria.getHealth() << " " << aria.isAlive() << endl;
    return 0;
}
