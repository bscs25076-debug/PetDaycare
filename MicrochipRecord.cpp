#include "MicrochipRecord.h"
#include <iostream>

MicrochipRecord::MicrochipRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
    const Mystr& chip, const Mystr& loc)
    : Record(rid, pid, d, approver), chip_Id(chip), location(loc) {
}

MicrochipRecord::~MicrochipRecord() {}

void MicrochipRecord::getSummary() const {
    cout << "\n    (Microchip Record)\n";
    cout << "      Record ID  : #" << record_Id << "\n";
    cout << "      Pet ID     : " << pet_Id << "\n";
    cout << "      Date       : " << date << "\n";
    cout << "      Approved By: Dr. " << approved_By << "\n";
    cout << "      Chip ID    : " << chip_Id << "\n";
    cout << "      Implanted At: " << location << "\n";
   
}
