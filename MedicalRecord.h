#ifndef MEDICALRECORD_H
#define MEDICALRECORD_H

#include "Record.h"

class MedicalRecord : public Record {
    Mystr diagnosis;
    Mystr treatment;

public:
    MedicalRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
        const Mystr& diag, const Mystr& treat);

    ~MedicalRecord();

    void getSummary() const override;
};

#endif
#pragma once
