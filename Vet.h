#ifndef VET_H
#define VET_H

#include "Person.h"

class Vet : public Person {
    Mystr license_No;
    Mystr specialization;
    Mystr shift;
    bool available;

public:
    Vet(int id, const Mystr& n, const Mystr& p,
        const Mystr& lic, const Mystr& spec, const Mystr& sh);

    ~Vet();
    Mystr getRole() const override;
    void prescribe();
    void approveRecord();
    bool isAvailable() const;
    void setAvailable(bool status);

    Mystr getLicense() const;
    Mystr getSpecialization() const;
    Mystr getShift() const;
};

#endif
#pragma once
