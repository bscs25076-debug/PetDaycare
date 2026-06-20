#ifndef PET_H
#define PET_H

#include "Mystr.h"
#include "Record.h"

class Pet {
protected:
    int pet_Id;
    Mystr name;
    int owne_Id;
    int age;
    double weight;

    Record** records;
    int recordCount;
    int recordCapacity;

public:
    Pet(int pid, const Mystr& n, int oid, int a, double w);
    virtual ~Pet();

    void addRecord(Record* r);
    void printAllRecords() const;
    virtual void makeSound() const = 0;
    virtual void getDietPlan() const = 0;
    int getPetId() const;
    Mystr getName() const;
    int getOwnerId() const;
    int getAge() const;
    double getWeight() const;
    virtual void fetch();
    virtual void purr();
    virtual void fly();
};

#endif
#pragma once
