#ifndef BIRD_H
#define BIRD_H

#include "Pet.h"

class Bird : public Pet {
    Mystr species;
    bool canFly;
    double wingSpan;

public:
    Bird(int pid, const Mystr& n, int oid, int a, double w,
        const Mystr& sp, bool fly, double ws);

    ~Bird();

    void makeSound() const override;
    void getDietPlan() const override;

    void fly() const;
};

#endif
#pragma once
