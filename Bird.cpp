#include "Bird.h"
#include <iostream>

Bird::Bird(int pid, const Mystr& n, int oid, int a, double w,
    const Mystr& sp, bool fly, double ws)
    : Pet(pid, n, oid, a, w) {
    species = sp;
    canFly = fly;
    wingSpan = ws;
}

Bird::~Bird() {}

void Bird::makeSound() const {
    cout << "\n ("<<name <<") tweet tweet!!" << " --chirps melodiously!\n";
}

void Bird::getDietPlan() const {

    cout << "\n  ### Diet Plan for " << name << " (Bird) ###\n";
    cout << "    Morning  : Fresh seeds \n";
    cout << "    Afternoon: Chopped fruits (apple, banana)\n";
    cout << "    Evening  : Leafy greens \n";
    cout << "    Water    : Fresh water changed twice daily\n";
}

void Bird::fly() const {
    if (canFly)
       cout << name << " is flying with wingspan " << wingSpan << " cm!\n";
    else
        cout << name << " cannot fly.\n";
}
