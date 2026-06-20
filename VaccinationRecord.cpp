#include "VaccinationRecord.h"
#include <iostream>

VaccinationRecord::VaccinationRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
    const Mystr& vName, const Mystr& nextDue)
    : Record(rid, pid, d, approver)
{
    vaccine_Name = vName;
    nextDueDate = nextDue;
}

VaccinationRecord::~VaccinationRecord() {}

void VaccinationRecord::getSummary() const {
    cout << "\n    (Vaccination Record)\n";
    cout << "      Record ID   : #" << record_Id << "\n";
    cout << "      Pet ID      : " << pet_Id << "\n";
    cout << "      Date Given  : " << date << "\n";
    cout << "      Approved By :  " << approved_By << "\n";
    cout << "      Vaccine     : " << vaccine_Name << "\n";
    cout << "      Next Due    : " << nextDueDate << "\n";
}
