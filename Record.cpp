#include "Record.h"

Record::Record(int rid, int pid, const Mystr& d, const Mystr& approver)
    : record_Id(rid), pet_Id(pid), date(d), approved_By(approver) {
}

Record::~Record() {}

int Record::getRecordId() const {
    return record_Id;
}
int Record::getPetId() const {
    return pet_Id;
}
Mystr Record::getDate() const { 
    return date; 
}
