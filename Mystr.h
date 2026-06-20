#ifndef MYSTR_H
#define MYSTR_H

#include<iostream>
using namespace std;

class Mystr {
    char* data;
    int length;


    int strlen(const char* str);
    void strcopy(char* dest, const char* src);

public:


    Mystr();
    Mystr(const char* str);
    Mystr(char ch);
    Mystr(int num);
    Mystr(const Mystr& other);


    ~Mystr();


    Mystr& operator=(const Mystr& other);


    char& operator[](int pos);
    const char& operator[](int pos) const;
    char& at(int pos);
    char& front();
    char& back();


    int size() const;
    bool empty() const;


    void Print() const;


    Mystr& insert(int pos, char c);
    Mystr& insert(int pos, const char* str);
    Mystr& operator+=(const Mystr& str);
    Mystr& operator+=(char c);
    friend ostream& operator<<(ostream& out, const Mystr& str);
    void ReplaceFirst(char c);
    void remove_at(int pos);


    int stoi() const;
    static int stoi(const Mystr s);
    Mystr itos(int num);


    bool isEqual(const Mystr& M) const;
    bool isLess(const Mystr& M) const;
    bool isGreater(const Mystr& M) const;
};


Mystr operator+(const Mystr& lhs, const Mystr& rhs);
bool operator==(const Mystr& lhs, const Mystr& rhs);
bool operator!=(const Mystr& lhs, const Mystr& rhs);
bool operator<(const Mystr& lhs, const Mystr& rhs);

#endif
#pragma once

