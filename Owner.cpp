#include "Owner.h"
#include <iostream>

Owner::Owner(int id, const Mystr& n, const Mystr& p,
    const Mystr& addr, const Mystr& em)
    : Person(id, n, p), address(addr), email(em) {
}

Owner::~Owner() {}

Mystr Owner::getRole() const {
    return Mystr("Owner");
}

void Owner::checkInPet() {
   cout << "Owner " << name << " checked in a pet.\n";
   cout << "  Thank you, " << name << "! Your pet is in goooooood hands.\n";
}

void Owner::viewPetRecords() {
    cout << "Owner " << name << " is viewing pet records.\n";
}

Mystr Owner::getEmail() const {
    return email; 
}
Mystr Owner::getAddress() const {
    return address;
}
