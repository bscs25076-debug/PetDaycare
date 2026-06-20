#ifndef SURGERYRECORD_H
#define SURGERYRECORD_H

#include "Record.h"

class SurgeryRecord : public Record {
    Mystr surgery_type;
    Mystr surgeon;

public:
    SurgeryRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
        const Mystr& type, const Mystr& surg);

    ~SurgeryRecord();

    void getSummary() const override;
};

#endif
#pragma once
