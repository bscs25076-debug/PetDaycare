#ifndef MICROCHIPRECORD_H
#define MICROCHIPRECORD_H

#include "Record.h"

class MicrochipRecord : public Record {
    Mystr chip_Id;
    Mystr location;

public:
    MicrochipRecord(int rid, int pid, const Mystr& d, const Mystr& approver,
        const Mystr& chip, const Mystr& loc);

    ~MicrochipRecord();

    void getSummary() const override;
};

#endif
#pragma once
