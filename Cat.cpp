#include "Cat.h"
#include <iostream>

Cat::Cat(int pid, const Mystr& n, int oid, int a, double w,
    const Mystr& f, bool indoor, bool d)
    : Pet(pid, n, oid, a, w) {
    fur_type = f;
    isindoor = indoor;
    declawed = d;
}

Cat::~Cat() {}

void Cat::makeSound() const {
    cout << "\n (" << name << ")  Meowwwww    \n";
}

void Cat::getDietPlan() const {
    cout << "\n  ### Diet Plan for " << name << " (Cat) ###\n";
    cout << "    Morning  : Wet food ie chicken etc\n";
    cout << "    Afternoon: Small dry snack\n";
    cout << "    Evening  : Balanced wet and dry food mix\n";
    cout << "    Water    : Always keep fresh water available\n";
}

void Cat::purr() const {
    cout << name << " is purring happily.\n";
}
