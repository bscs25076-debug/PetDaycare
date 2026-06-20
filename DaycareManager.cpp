#include "DaycareManager.h"
#include <iostream>

DaycareManager::DaycareManager()
    : bookingCount(0), appointmentCount(0),
    petCount(0), ownerCount(0), vetCount(0)
{
    for (int i = 0; i < 50; i++) {
        bookings[i] = nullptr;
        appointments[i] = nullptr;
        pets[i] = nullptr;
    }
    for (int i = 0; i < 20; i++) {
        owners[i] = nullptr;
    }
    for (int i = 0; i < 10; i++) {
        vets[i] = nullptr;
    }
}

DaycareManager::~DaycareManager() {
    for (int i = 0; i < bookingCount; i++) 
    {
        delete bookings[i];
    }
    for (int i = 0; i < appointmentCount; i++) 
    {
        delete appointments[i];
    }
    for (int i = 0; i < petCount; i++)
    {
        delete pets[i];
    }
    for (int i = 0; i < ownerCount; i++) 
    {
        delete owners[i];
    }
    for (int i = 0; i < vetCount; i++)
    {
        delete vets[i];
    }
}


void DaycareManager::registerOwner(Owner* o) {
    owners[ownerCount++] = o; 
    cout << "\n  Owner '" << o->getName()<< "' registered successfully! (ID: " << o->getId() << ")\n";
}
void DaycareManager::registerVet(Vet* v) {
    vets[vetCount++] = v; 
    cout << "\n   Dr. " << v->getName() << " has joined our vet team! Specialization: " << v->getSpecialization() << "  Shift: " << v->getShift() << "\n";
}
void DaycareManager::registerPet(Pet* p) {
    pets[petCount++] = p; 
    cout << "\n  " << p->getName() << " has been registered! (Pet ID: " << p->getPetId()
        << ", Age: " << p->getAge() << " years" << ", Weight: " << p->getWeight() << " kg)\n";
}


Owner* DaycareManager::findOwner(int id) {
    for (int i = 0; i < ownerCount; i++)
        if (owners[i]->getId() == id) 
        {
            return owners[i];
        }
    return nullptr;
}

Vet* DaycareManager::findVet(int id) {
    for (int i = 0; i < vetCount; i++)
        if (vets[i]->getId() == id) 
        {
            return vets[i];
        }
    return nullptr;
}

Pet* DaycareManager::findPet(int id) {
    for (int i = 0; i < petCount; i++)
        if (pets[i]->getPetId() == id)
        {
            return pets[i];
        }
    return nullptr;
}

Vet* DaycareManager::getAvailableVet() {
    for (int i = 0; i < vetCount; i++)
        if (vets[i]->isAvailable()) 
        {
            return vets[i];
        }
    return nullptr;
}


void DaycareManager::ownerCheckIn(int ownerId, int petId, Vet* v,
    const Mystr& in, const Mystr& out) {
    Owner* o = findOwner(ownerId);
    Pet* p = findPet(petId);
    if (!o)
    {
        cout << "\n   No owner found with ID " << ownerId << ".\n";
        return;
    }
    if (!p)
    {
        cout << "\n  No pet found with ID " << petId << ".\n";
        return;
    }
    if (!v)
    {
        cout << "\n  The selected vet is not available right now.\n";
        cout << "      Please choose Wisely .\n";
        return;
    }
        bookings[bookingCount] = new DaycareBooking(bookingCount + 1, in, out, p, o, v);
        bookings[bookingCount]->checkIn();
        bookingCount++;
    
}

void DaycareManager::ownerCheckOut(int bookingId) {
    for (int i = 0; i < bookingCount; i++)
        if (bookings[i]->getBookingId() == bookingId) 
        {
            bookings[i]->checkOut();
            return;
        }
    cout << "\n   No booking found with ID #" << bookingId
        << ". Please dobara koshish karain .\n";
}

void DaycareManager::ownerBookAppt(int ownerId, int petId, Vet* v,
    const Mystr& date, const Mystr& reason) {
    Pet* p = findPet(petId);
    
    if (!p)
    {
        cout << "\n  No pet found with ID " << petId << ".\n";
        return;
    }
    if (!v)
    {
        cout << "\n   Selected vet not available.\n";
        return;
    }

    appointments[appointmentCount] =new Appointment(appointmentCount + 1, date, reason, p, v);
    appointments[appointmentCount]->confirm();
    appointmentCount++;
}

void DaycareManager::listOwnerPets(int ownerId) {
    Owner* o = findOwner(ownerId);
    if (!o)
    {
        cout << "\n   No owner found with ID " << ownerId << ".\n";
        return;
    }

    cout << "\n  ### Pets belonging to " << o->getName() << " ###\n";

    bool found = false;
    for (int i = 0; i < petCount; i++)
    {
        if (pets[i]->getOwnerId() == ownerId)
        {
            cout << "   * " << pets[i]->getName() << " (Pet ID: " << pets[i]->getPetId()
                << ", Age: " << pets[i]->getAge() << " yrs)\n";
            found = true;
        }
    }
    if (!found)
        cout << "    No pets registered under this owner yet.\n";
}

void DaycareManager::listOwnerBookings(int ownerId) {
 
    Owner* o = findOwner(ownerId);
    if (!o)
    {
        cout << "\n  No owner found with ID " << ownerId << ".\n";
        return;
    }

    cout << "\n  ### Bookings for " << o->getName() << " ###\n";
    bool found = false;
    for (int i = 0; i < bookingCount; i++)
    {
        if (bookings[i]->getOwner()->getId() == ownerId)
        {
            cout << "    Booking #" << bookings[i]->getBookingId()<< "  |  Pet: " << bookings[i]->getPet()->getName()
                << "  |  Status: " << bookings[i]->getStatus() << "\n";
            found = true;
        }
    }
    if (!found)
        cout << " No bookings found for this owner.\n";
}

void DaycareManager::listOwnerAppointments(int ownerId) {
   
    Owner* o = findOwner(ownerId);
    if (!o)
    {
        cout << "\n  No owner found with ID " << ownerId << ".\n";
        return;
    }

    cout << "\n  ### Appointments for " << o->getName() << "'s pets ###\n";
    bool found = false;
    for (int i = 0; i < appointmentCount; i++)
    {
        if (appointments[i]->getPet()->getOwnerId() == ownerId)
        {
            cout << "    Appointment #" << appointments[i]->getApptId()<< "  |  Pet: " << appointments[i]->getPet()->getName()
                << "  |  Date: " << appointments[i]->getDate()  << "  |  Status: " << appointments[i]->getStatus() << "\n";
            found = true;
        }
    }
    if (!found)
        cout << "    No appointments found.\n";
}

void DaycareManager::showPetRecords(int petId) {
    Pet* p = findPet(petId);
    if (!p)
    {
        cout << "\n  No pet found with ID " << petId << ".\n";
        return;
    }
  p->printAllRecords();
}

void DaycareManager::addRecord(int petId, Record* r) {
    Pet* p = findPet(petId);
    if (!p)
    {
        cout << "\n   No pet found with ID " << petId << ".\n";
        delete r;
        return;
    }
     p->addRecord(r);
     cout << "\n  Health record added successfully for " << p->getName() << ".\n";
}


void DaycareManager::listVetPatients(int vetId) {

    Vet* v = findVet(vetId);
    if (!v)
    {
        cout << "\n  No vet found with ID " << vetId << ".\n";
        return;
    }

    cout << "\n  ### Current Patients of Dr. " << v->getName() << " ###\n";
    bool found = false;
    for (int i = 0; i < bookingCount; i++)
    {
        if (bookings[i]->getVet()->getId() == vetId)
        {
            cout << "    * " << bookings[i]->getPet()->getName()<< "  (Booking #" << bookings[i]->getBookingId()
                << ", Status: " << bookings[i]->getStatus() << ")\n";
            found = true;
        }
    }
    if (!found)
        cout << "    No current patients.\n";
}

void DaycareManager::listVetAppointments(int vetId) {
    Vet* v = findVet(vetId);
    if (!v)
    {
        cout << "\n  No vet found with ID " << vetId << ".\n";
        return;
    }
    cout << "\n  ### Appointments for Dr. " << v->getName() << " ###\n";
    bool found = false;
    for (int i = 0; i < appointmentCount; i++)
    {
        if (appointments[i]->getVet()->getId() == vetId)
        {
            cout << "    Appointment #" << appointments[i]->getApptId()
                << "  ,  Pet: " << appointments[i]->getPet()->getName()
                << "  ,  Date: " << appointments[i]->getDate()
                << "  ,  Status: " << appointments[i]->getStatus() << "\n";
            found = true;
        }
    }
    if (!found)
        cout << "    No upcoming appointments.\n";
}

void DaycareManager::listAllVets() {
    cout << "\n  ### All Registered Vets ###\n";
    if (vetCount == 0)
    {
        cout << " No vets registered abhi tak!!\n";
        return;
    }
    for (int i = 0; i < vetCount; i++)
    {
        cout << "    Dr. " << vets[i]->getName()
            << "  ,  Specialization: " << vets[i]->getSpecialization()
            << "  ,  Shift: " << vets[i]->getShift() << "  ,  Status: " << (vets[i]->isAvailable() ? "Available" : "Busy") << "\n";

    }
}

void DaycareManager::listAvailableVets() {
    cout << "\n  ### Available Vets Right Now ###\n";
    bool found = false;
    for (int i = 0; i < vetCount; i++)
    {
        if (vets[i]->isAvailable())
        {
            cout << "    Dr. " << vets[i]->getName()
                << "  ,  Specialization: " << vets[i]->getSpecialization()
                << "  ,  Shift: " << vets[i]->getShift() << "\n";
            found = true;
        }
    }
    if (!found)
        cout << "    All vets are currently not avaiablr .try again later.\n";
}

void DaycareManager::dailyReport() {
    cout << "Daily Report:\n";
    cout << "Total Owners: " << ownerCount << "\n";
    cout << "Total Pets: " << petCount << "\n";
    cout << "Total VET:" << vetCount << "\n";
    cout << "Total Bookings: " << bookingCount << "\n";
    cout << "Total Appointments: " << appointmentCount << "\n";
}

void DaycareManager::feedAllPets() {
    if (petCount == 0)
    {
        cout << "\n  No pets currently avaible to feed.\n";
        return;
    }
    cout << "\n  ### Feeding Time! ###\n";
    cout << "  Preparing meals for all " << petCount << " pets!!!!!!!\n\n";
    for (int i = 0; i < petCount; i++)
    {
        pets[i]->getDietPlan();
    }
    cout << "\n  All pets have been fed!\n";
}


int DaycareManager::makeRecId() {
    return appointmentCount + bookingCount + 100; 
}
