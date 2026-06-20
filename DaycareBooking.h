#ifndef DAYCAREBOOKING_H
#define DAYCAREBOOKING_H

#include "Pet.h"
#include "Owner.h"
#include "Vet.h"

class DaycareBooking {
    int booking_id;
    Mystr checkintime;
    Mystr checkOuttime;
    Mystr status;

    Pet* pet;
    Owner* owner;
    Vet* vet;

public:
    DaycareBooking(int bid, const Mystr& in, const Mystr& out,
        Pet* p, Owner* o, Vet* v);

    ~DaycareBooking();

    void checkIn();
    void checkOut();
    void demoPolymorphism() const;
    int getBookingId() const;
    Mystr getStatus() const;
    Pet* getPet() const;
    Owner* getOwner() const;
    Vet* getVet() const;
};

#endif
#pragma once
