#include "Pet.h"
#include <iostream>

Pet::Pet(int pid, const Mystr& n, int oid, int a, double w)
    : pet_Id(pid), name(n), owne_Id(oid), age(a), weight(w),
    recordCount(0), recordCapacity(20) 
{
    records = new Record * [recordCapacity];
}

Pet::~Pet() {
    for (int i = 0; i < recordCount; i++) {
        delete records[i];
    }
    delete[] records;
}

void Pet::addRecord(Record* r) 
{
    if (recordCount < recordCapacity) 
    {
        records[recordCount++] = r;
    }
    else {
       cout << "Record capacity reached for pet " << name << "\n";
       cout << " Storage is full " << endl;
    }
}

void Pet::printAllRecords() const {
    cout << "Records for Pet " << name << ":\n";
    if (recordCount == 0)
    {
        cout << "    No health records on file yet.\n";
    }
    else {
        cout << "    Total Records: " << recordCount << "\n";
        for (int i = 0; i < recordCount; i++) {
            records[i]->getSummary();
        }
    }
}

int Pet::getPetId() const {
    return pet_Id;
}
Mystr Pet::getName() const {
    return name;
}
int Pet::getOwnerId() const {
    return owne_Id;
}
int Pet::getAge() const {
    return age;
}
double Pet::getWeight() const {
    return weight;
}
void Pet::fetch() {}
void Pet::purr() {}
void Pet::fly() {}
