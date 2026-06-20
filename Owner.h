#ifndef OWNER_H
#define OWNER_H

#include "Person.h"
class Owner : public Person {
    Mystr address;
    Mystr email;

public:
    Owner(int id, const Mystr& n, const Mystr& p,
        const Mystr& addr, const Mystr& em);

    ~Owner();
    Mystr getRole() const override;

  
    void checkInPet();
    void viewPetRecords();

    Mystr getEmail() const;
    Mystr getAddress() const;
};

#endif

