#ifndef RECORD_H
#define RECORD_H

#include "Mystr.h"


class Record {
protected:
    int record_Id;
    int pet_Id;
    Mystr date;
    Mystr approved_By;

public:
    Record(int rid, int pid, const Mystr& d, const Mystr& approver);
    virtual ~Record(); 
    virtual void getSummary() const = 0;
    int getRecordId() const;
    int getPetId() const;
    Mystr getDate() const;
};

#endif
#pragma once
