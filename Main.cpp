#include <iostream>
#include "DaycareManager.h"
#include "VaccinationRecord.h"
#include "MedicalRecord.h"
#include "MicrochipRecord.h"
#include "SurgeryRecord.h"

using namespace std;

void clearInput()
{
    cin.clear();
    cin.ignore(1000, '\n');
}

void printLine()
{
    cout << " #####################################################\n";
}

void printMenu()
{
    cout << "\n";
    cout << "         PET DAYCARE MANAGEMENT SYSTEM              \n";
    cout << "          Welcome! How can we help today?          \n";
    cout << "    1.  Register Owner                              \n";
    cout << "    2.  Register Vet                                \n";
    cout << "    3.  Register Pet                                \n";
    cout << "    4.  Check In Pet                                \n";
    cout << "    5.  Check Out Pet                               \n";
    cout << "    6.  Book Appointment                            \n";
    cout << "    7.  Add Health Record                           \n";
    cout << "    8.  View Pet Records                            \n";
    cout << "    9.  List Available Vets                         \n";
    cout << "    10. Daily Report                                \n";
    cout << "    11. View pet profile                              \n";
    cout << "    12. Exit                                        \n";
    cout << " #####################################################\n";
    cout << "  Enter your choice: ";
}






static void showPetProfile(DaycareManager& manager)
{
    cout << "\n  -- View Pet Profile --\n";
    printLine();
    cout << "  Enter Pet ID : ";
    int petId;
    cin >> petId;
    clearInput();

    Pet* p = manager.findPet(petId);
    if (!p)
    {
        cout << "\n No pet found with ID " << petId << ".\n";
        return;
    }

    printLine();
    cout << "  Name     : " << p->getName() << "\n";
    cout << "  Pet ID   : " << p->getPetId() << "\n";
    cout << "  Owner ID : " << p->getOwnerId() << "\n";
    cout << "  Age      : " << p->getAge() << " years\n";
    cout << "  Weight   : " << p->getWeight() << " kg\n";

    cout << " SOUND  " << endl;
    p->makeSound();

    cout << "DIET  " << endl;
    p->getDietPlan();

    p->fetch();       
    p->purr();      
    p->fly();       
    cout << " RECORDS  " << endl;
    p->printAllRecords();
   


    printLine();
}





int main() {
    DaycareManager manger;

    Owner* o1 = new Owner(1, Mystr("Ali"), Mystr("03001234567"),
        Mystr("Lahore"), Mystr("ali@email.com"));
    Vet* v1 = new Vet(1, Mystr("Sara"), Mystr("03007654321"),
        Mystr("LIC123"), Mystr("Surgery"), Mystr("Morning"));
    Pet* p1 = new Dog(1, Mystr("Tony"), 1, 3, 12.5,
        Mystr("German Shepherd"), Mystr("Large"), Mystr("Advanced"));

    manger.registerOwner(o1);
    manger.registerVet(v1);
    manger.registerPet(p1);
    cout << "  System ready!\n";
    printLine();
    int choice;
    do {
        printMenu();
    
        if (!(cin >> choice))
        {
            clearInput();
            cout << "\n   Please enter a number (1-11).\n";
            continue;
        }
        clearInput();

        switch (choice) {
        case 1: {
            cout << "\n  -- Register  Owner --\n";
            printLine();
            int id; 
            string name, phone, addr, email;
            cout << "  Owner ID  : ";
            cin >> id;
            cout << "  Full Name : ";
            cin >> name;
            cout << "  Phone     : ";
            cin >> phone;
            cout << "  Address   : ";
            cin >> addr;
            cout << "  Email     : ";
            cin >> email;
            manger.registerOwner(new Owner(id, Mystr(name.c_str()), Mystr(phone.c_str()),
                Mystr(addr.c_str()), Mystr(email.c_str())));
            break;
        }
        case 2: {
            cout << "\n  -- Register  Vet --\n";
            printLine();
            int id;
            string name, phone, lic, spec, shift;
            cout << "  Vet ID          : ";
            cin >> id;
            cout << "  Full Name       : ";
            cin >> name;
            cout << "  Phone           : ";
            cin >> phone;
            cout << "  License Number  : ";
            cin >> lic;
            cout << "  Specialization  : ";
            cin >> spec;
            cout << "  Shift           : ";
            cin >> shift;
            manger.registerVet(new Vet(id, Mystr(name.c_str()), Mystr(phone.c_str()),
                Mystr(lic.c_str()), Mystr(spec.c_str()), Mystr(shift.c_str())));
            break;
        }
        case 3: {
            cout << "\n  -- Register Pet --\n";
            printLine();
            int id, oid, age;
            double weight;
            string name, type;
            cout << "  Pet ID   : ";
            cin >> id;
            cout << "  Name     : ";
            cin >> name;
            cout << "  Owner ID : ";
            cin >> oid;
            cout << "  Age      : ";
            cin >> age;
            cout << "  Weight   : ";
            cin >> weight;
            cout << "  Type (Dog / Cat / Bird) : "; 
            cin >> type;
            if (type == "Dog")
            {
                manger.registerPet(new Dog(id, Mystr(name.c_str()), oid, age, weight,
                    Mystr("Breed"), Mystr("Size"), Mystr("Training")));
            }
            else if (type == "Cat")
            {
                manger.registerPet(new Cat(id, Mystr(name.c_str()), oid, age, weight,
                    Mystr("Fur"), true, false));
            }
            else
            {
                manger.registerPet(new Bird(id, Mystr(name.c_str()), oid, age, weight,
                    Mystr("Species"), true, 25.0));
            }
            break;
        }
        case 4: {
            cout << "\n  -- Pet Check-In --\n";
            printLine();
            int ownerId, petId, vetId;
            string in, out;
            cout << "  Owner ID          : "; 
            cin >> ownerId;
            cout << "  Pet ID            : "; 
            cin >> petId;
            cout << "  Vet ID            : "; 
            cin >> vetId;
            cout << "  Check-In Date     : ";
            cin >> in;
            cout << "  Check-Out Date    : ";
            cin >> out;
            Vet* v = manger.findVet(vetId);
            if (!v)
                cout << "\n Vet ID " << vetId
                << " not found. Please register the vet first.\n";
            else {
                manger.ownerCheckIn(ownerId, petId, v, Mystr(in.c_str()), Mystr(out.c_str()));
            }
            break;
        }
        case 5: {
            cout << "\n  -- Pet Check-Out --\n";
            printLine();
            int bid;
            cout << "Enter Booking ID: ";
            cin >> bid;
            manger.ownerCheckOut(bid);
            break;
        }
        case 6: {
            cout << "\n  -- Book an Appointment --\n";
            printLine();
            int ownerId, petId, vetId;
            string date, reason;
            cout << "  Owner ID          : "; 
            cin >> ownerId;
            cout << "  Pet ID            : ";
            cin >> petId;
            cout << "  Vet ID            : ";
            cin >> vetId;
            cout << "  Appointment Date  : ";
            cin >> date;
            cout << "  Reason for Visit  : ";
            cin >> reason;
            Vet* v = manger.findVet(vetId);
            if (!v)
                cout << "\n Vet ID " << vetId
                << " not found. REGISTER VET.\n";
            else
                manger.ownerBookAppt(ownerId, petId, v,
                    Mystr(date.c_str()), Mystr(reason.c_str()));
            break;
        }
        case 7: {
            cout << "\n  -- Add Health Record --\n";
            printLine();
            int petId; 
            string type;
            cout << "  Pet ID      : ";
            cin >> petId;
            cout << "  Record Type (Vaccination / Medical / Microchip / Surgery) : ";
            cin >> type;
            if (type == "Vaccination")
            {
                manger.addRecord(petId, new VaccinationRecord(manger.makeRecId(), petId,
                    Mystr("2026-06-16"), Mystr("Dr. Sara"),
                    Mystr("Rabies"), Mystr("2027-06-16")));
            }
            else if (type == "Medical")
            {
                manger.addRecord(petId, new MedicalRecord(manger.makeRecId(), petId,
                    Mystr("2026-06-16"), Mystr("Dr. Sara"),
                    Mystr("Flu"), Mystr("Antibiotics")));
            }
            else if (type == "Microchip")
            {
                manger.addRecord(petId, new MicrochipRecord(manger.makeRecId(), petId,
                    Mystr("2026-06-16"), Mystr("Dr. Sara"),
                    Mystr("CHIP123"), Mystr("Neck")));
            }
            else if (type == "Surgery")
            {
                manger.addRecord(petId, new SurgeryRecord(manger.makeRecId(), petId,
                    Mystr("2026-06-16"), Mystr("Dr. Sara"),
                    Mystr("Neutering"), Mystr("Dr. Sara")));
            }
            else
            {
                cout << "\n  lapata record '" << type << "'.\n";
                cout << "      Please enter from these-> Vaccination, Medical, Microchip, or Surgery.\n";
            }
            break;
        }
        case 8: {
            cout << "\n  -- View Pet Health Records --\n";
            printLine();
            int petId;
            cout << "Enter PetID: ";
            cin >> petId;
            manger.showPetRecords(petId);
            break;
        }
        case 9:
        {
            cout << "\n";
            manger.listAvailableVets();
            break;
        }
        case 10:
        {
            manger.dailyReport();
            break;
        }
        case 12:
        {
            cout << "Exiting...\n";
            break;
        }
        case 11:
        {
            showPetProfile(manger);
            break;
        }
        default:
        {
            cout << "Invalid choice.\n";
        }
       }
    } while (choice != 12);

    return 0;
}
