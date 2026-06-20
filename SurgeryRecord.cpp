#include "SurgeryRecord.h"
#include <iostream>

SurgeryRecord::SurgeryRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
    const Mystr& type, const Mystr& surg)
    : Record(rid, pid, d, approver), surgery_type(type), surgeon(surg) {
}

SurgeryRecord::~SurgeryRecord() {}

void SurgeryRecord::getSummary() const {
    cout << "\n    (Surgery Record)\n";
    cout << "      Record ID    : #" << record_Id << "\n";
    cout << "      Pet ID       : " << pet_Id << "\n";
    cout << "      Date         : " << date << "\n";
    cout << "      Approved By  :  " << approved_By << "\n";
    cout << "      Surgery Type : " << surgery_type << "\n";
    cout << "      Surgeon      : Dr. " << surgeon << "\n";
  
}
