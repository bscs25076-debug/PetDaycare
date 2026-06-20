#ifndef PERSON_H
#define PERSON_H

#include "Mystr.h"
class Person {
protected:
    int person_Id;
    Mystr name;
    Mystr phone;

public:
    Person(int id, const Mystr& n, const Mystr& p);
    virtual ~Person(); 
    virtual Mystr getRole() const = 0;
    int getId() const;
    Mystr getName() const;
    Mystr getPhone() const;
};

#endif

