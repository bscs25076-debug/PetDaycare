#include "Appointment.h"
#include <iostream>

Appointment::Appointment(int id, const Mystr& d, const Mystr& r,
    Pet* p, Vet* v)
     {
    appt_id = id;
    apptdate = d;
    reason = r;
    status = "Pending";
    notes = "";
    pet = p;
    vet = v;
}

Appointment::~Appointment() {}

void Appointment::confirm() {
    status = Mystr("Confirmed");
    cout << "    Appointment ID : " << appt_id << "\n";
    cout << "    Pet            : " << pet->getName() << "\n";
    cout << "    Vet            : Dr. " << vet->getName() << "\n";
    cout << "    Date           : " << apptdate << "\n";
    cout << "    Reason         : " << reason << "\n";
    cout << "#############################################\n";
    cout << "  Your appointment is all set!!!!!. be on time \n";
}

void Appointment::cancel() {
    status = Mystr("Cancelled");
    cout << "Appointment " << appt_id << " cancelled.\n";
    cout << "IF this is a mistake ,book again \n";
}

void Appointment::addNotes(const Mystr& n) {
    notes = n;
    cout << "Notes added to Appointment " << appt_id << ": " << notes << "\n";
}

int Appointment::getApptId() const {
    return appt_id; 
}
Mystr Appointment::getStatus() const {
    return status;
}
Mystr Appointment::getReason() const {
    return reason;
}
Mystr Appointment::getDate() const {
    return apptdate;
}
Pet* Appointment::getPet() const {
    return pet;
}
Vet* Appointment::getVet() const {
    return vet;
}
