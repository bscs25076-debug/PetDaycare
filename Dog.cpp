#include "Dog.h"
#include <iostream>

Dog::Dog(int pid, const Mystr& n, int oid, int a, double w,
    const Mystr& b, const Mystr& s, const Mystr& t)
    : Pet(pid, n, oid, a, w) {
    breed = b;
    size = s;
    trainingLevel = t;
}

Dog::~Dog() {}

void Dog::makeSound() const {
    cout << "\n (" << name << ") Woof woof !!    \n";
}

void Dog::getDietPlan() const {
    cout << "\n  --- Diet Plan for " << name << " (Dog) ---\n";
    cout << "    Morning  : High-protein dry food\n";
    cout << "    Afternoon: Light snack like carrot or apple\n";
    cout << "    Evening  : Wet food with vegetables\n";
    cout << "    Water    : Always keep fresh water available\n";
}

void Dog::fetch() const {
    cout << name << " is fetching the ball!\n";
}
