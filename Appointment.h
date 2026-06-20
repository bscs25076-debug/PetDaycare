#ifndef APPOINTMENT_H
#define APPOINTMENT_H

#include "Pet.h"
#include "Vet.h"

class Appointment {
    int appt_id;
    Mystr apptdate;
    Mystr reason;
    Mystr status;
    Mystr notes;

    Pet* pet;
    Vet* vet;

public:
    Appointment(int id, const Mystr& d, const Mystr& r,
        Pet* p, Vet* v);

    ~Appointment();

    void confirm();
    void cancel();
    void addNotes(const Mystr& n);
    int getApptId() const;
    Mystr getStatus() const;
    Mystr getReason() const;
    Mystr getDate() const;
    Pet* getPet() const;
    Vet* getVet() const;
};

#endif
#pragma once
