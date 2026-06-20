#ifndef CAT_H
#define CAT_H

#include "Pet.h"

class Cat : public Pet {
    Mystr fur_type;
    bool isindoor;
    bool declawed;

public:
    Cat(int pid, const Mystr& n, int oid, int a, double w,
        const Mystr& f, bool indoor, bool d);

    ~Cat();

    void makeSound() const override;
    void getDietPlan() const override;

    void purr() const;
};

#endif
#pragma once
