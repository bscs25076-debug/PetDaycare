#ifndef DOG_H
#define DOG_H

#include "Pet.h"

class Dog : public Pet {
    Mystr breed;
    Mystr size;
    Mystr trainingLevel;

public:
    Dog(int pid, const Mystr& n, int oid, int a, double w,
        const Mystr& b, const Mystr& s, const Mystr& t);

    ~Dog();

    void makeSound() const override;
    void getDietPlan() const override;

    void fetch() const;
};

#endif
#pragma once
