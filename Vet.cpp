#include "Vet.h"
#include <iostream>

Vet::Vet(int id, const Mystr& n, const Mystr& p,
    const Mystr& lic, const Mystr& spec, const Mystr& sh)
    : Person(id, n, p), license_No(lic), specialization(spec), shift(sh), available(true) {
}

Vet::~Vet() {}

Mystr Vet::getRole() const {
    return Mystr("Vet");
}

void Vet::prescribe() {
  cout << "Vet " << name << " prescribed treatment.\n";
  cout << "Please follow the prescribtion \n";
}

void Vet::approveRecord() {
   cout << "Vet " << name << " approved a record.\n";
   cout << "  Record is now officially on file.\n";
}

bool Vet::isAvailable() const { 
    return available; 
}
void Vet::setAvailable(bool status) {
    available = status;
}

Mystr Vet::getLicense() const {
    return license_No; 
}
Mystr Vet::getSpecialization() const { 
    return specialization;
}
Mystr Vet::getShift() const {
    return shift;
}
