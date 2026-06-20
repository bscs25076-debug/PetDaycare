#include "MedicalRecord.h"
#include <iostream>

MedicalRecord::MedicalRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
    const Mystr& diag, const Mystr& treat)
    : Record(rid, pid, d, approver), diagnosis(diag), treatment(treat) {
}

MedicalRecord::~MedicalRecord() {}

void MedicalRecord::getSummary() const {
    cout << "\n    (Medical Record)\n";
    cout << "      Record ID  : #" << record_Id << "\n";
    cout << "      Pet ID     : " << pet_Id << "\n";
    cout << "      Date       : " << date << "\n";
    cout << "      Approved By:  " << approved_By << "\n";
    cout << "      Diagnosis  : " << diagnosis << "\n";
    cout << "      Treatment  : " << treatment << "\n";
}
