#include "DaycareBooking.h"
#include <iostream>

DaycareBooking::DaycareBooking(int bid, const Mystr& in, const Mystr& out,
    Pet* p, Owner* o, Vet* v)
    : booking_id(bid), checkintime(in), checkOuttime(out),
    status("Pending"), pet(p), owner(o), vet(v) {
}

DaycareBooking::~DaycareBooking() {}

void DaycareBooking::checkIn() {
    status = Mystr("Checked In");
    cout << "    Booking ID   : #" << booking_id << "\n";
    cout << "    Pet          : " << pet->getName() << "\n";
    cout << "    Owner        : " << owner->getName() << "\n";
    cout << "    Assigned Vet : Dr. " << vet->getName() << "\n";
    cout << "    Check-In     : " << checkintime << "\n";
    cout << "    Expected Out : " << checkOuttime << "\n";
    cout << "###############################################\n";
    cout << "  " << pet->getName() << " is now in good hands, "
        << owner->getName() << "!\n";
}

void DaycareBooking::checkOut() {
    status = Mystr("Checked Out");
    cout << "Booking ID:" << booking_id << "\n ";
    cout<<" Pet :" << pet->getName() << "\n ";
    cout << "  " << pet->getName() << " checked out !! Thank you for choosing us.\n";
}

void DaycareBooking::demoPolymorphism() const {
    std::cout << "Polymorphism Demo for Pet " << pet->getName() << ":\n";
    cout << "  >> makeSound():\n";
    pet->makeSound(); 
    cout << "\n  >> getDietPlan():\n";
    pet->getDietPlan();  
    cout << "\n  >> printAllRecords():\n";
    pet->printAllRecords();
}

int DaycareBooking::getBookingId() const {
    return booking_id;
}
Mystr DaycareBooking::getStatus() const {
    return status;
}
Pet* DaycareBooking::getPet() const {
    return pet;
}
Owner* DaycareBooking::getOwner() const {
    return owner;
}
Vet* DaycareBooking::getVet() const {
    return vet;
}
