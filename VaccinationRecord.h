#ifndef VACCINATIONRECORD_H
#define VACCINATIONRECORD_H

#include "Record.h"

class VaccinationRecord : public Record {
    Mystr vaccine_Name;
    Mystr nextDueDate;

public:
    VaccinationRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
        const Mystr& vName, const Mystr& nextDue);

    ~VaccinationRecord();

    void getSummary() const override;
};

#endif
#pragma once
