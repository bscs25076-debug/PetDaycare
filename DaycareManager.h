#ifndef DAYCAREMANAGER_H
#define DAYCAREMANAGER_H

#include "Owner.h"
#include "Vet.h"
#include "Pet.h"
#include "Dog.h"
#include "Cat.h"
#include "Bird.h"
#include "DaycareBooking.h"
#include "Appointment.h"

class DaycareManager {
    DaycareBooking* bookings[50];
    Appointment* appointments[50];
    Pet* pets[50];
    Owner* owners[20];
    Vet* vets[10];
public:
    int bookingCount;
    int appointmentCount;
    int petCount;
    int ownerCount;
    int vetCount;


    DaycareManager();
    ~DaycareManager();

    // Registration
    void registerOwner(Owner* o);
    void registerVet(Vet* v);
    void registerPet(Pet* p);

    // Lookup
    Owner* findOwner(int id);
    Vet* findVet(int id);
    Pet* findPet(int id);
    Vet* getAvailableVet();

    // Owner Operations
    void ownerCheckIn(int ownerId, int petId, Vet* v, const Mystr& in, const Mystr& out);
    void ownerCheckOut(int bookingId);
    void ownerBookAppt(int ownerId, int petId, Vet* v, const Mystr& date, const Mystr& reason);
    void listOwnerPets(int ownerId);
    void listOwnerBookings(int ownerId);
    void listOwnerAppointments(int ownerId);
    void showPetRecords(int petId);
    void addRecord(int petId, Record* r);

    // Vet Operations
    void listVetPatients(int vetId);
    void listVetAppointments(int vetId);
    void listAllVets();
    void listAvailableVets();
    void dailyReport();
    void feedAllPets();

    // Utility
    int makeRecId();
};

#endif
#pragma once
