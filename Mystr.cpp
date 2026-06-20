#include "Mystr.h"


int Mystr::strlen(const char* str) {
    int i = 0;
    while (str[i] != '\0') i++;
    return i;
}
void Mystr::strcopy(char* dest, const char* src) {
    int i = 0;
    while (src[i] != '\0') {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0';
}
Mystr::Mystr() {
    length = 0;
    data = new char[1];
    data[0] = '\0';
}
Mystr::Mystr(const char* str) {
    length = strlen(str);
    data = new char[length + 1];
    strcopy(data, str);
}
Mystr::Mystr(char ch) {
    length = 1;
    data = new char[2];
    data[0] = ch;
    data[1] = '\0';
}
Mystr::Mystr(int num) {
    char temp[20];
    int i = 0;

    if (num == 0) temp[i++] = '0';

    while (num != 0) {
        temp[i++] = (num % 10) + '0';
        num /= 10;
    }

    length = i;
    data = new char[length + 1];

    for (int j = 0; j < length; j++)
        data[j] = temp[length - j - 1];

    data[length] = '\0';
}
Mystr::Mystr(const Mystr& other) {
    length = other.length;
    data = new char[length + 1];
    strcopy(data, other.data);
}
Mystr::~Mystr() {
    delete[] data;
}
Mystr& Mystr::operator=(const Mystr& other) {
    if (this != &other) {
        delete[] data;
        length = other.length;
        data = new char[length + 1];
        strcopy(data, other.data);
    }
    return *this;
}
char& Mystr::operator[](int pos) {
    return data[pos];
}
const char& Mystr::operator[](int pos) const {
    return data[pos];
}
char& Mystr::at(int pos) {
    if (pos < 0 || pos >= length) {
        cout << "Out of range\n";
        exit(1);
    }
    return data[pos];
}
char& Mystr::front() {
    return data[0];
}
char& Mystr::back() {
    return data[length - 1];
}
int Mystr::size() const {
    return length;
}
bool Mystr::empty() const {
    return length == 0;
}
void Mystr::Print() const {
    cout << data << endl;
}
Mystr& Mystr::insert(int pos, char c) {
    char* temp = new char[length + 2];

    for (int i = 0; i < pos; i++)
        temp[i] = data[i];

    temp[pos] = c;

    for (int i = pos; i < length; i++)
        temp[i + 1] = data[i];

    temp[length + 1] = '\0';

    delete[] data;
    data = temp;
    length++;

    return *this;
}
Mystr& Mystr::insert(int pos, const char* str) {
    int len = strlen(str);
    char* temp = new char[length + len + 1];

    for (int i = 0; i < pos; i++)
        temp[i] = data[i];

    for (int i = 0; i < len; i++)
        temp[pos + i] = str[i];

    for (int i = pos; i < length; i++)
        temp[len + i] = data[i];

    temp[length + len] = '\0';

    delete[] data;
    data = temp;
    length += len;

    return *this;
}
Mystr& Mystr::operator+=(char c) {
    char* temp = new char[length + 2];

    for (int i = 0; i < length; i++)
        temp[i] = data[i];

    temp[length] = c;
    temp[length + 1] = '\0';

    delete[] data;
    data = temp;
    length++;

    return *this;
}
Mystr& Mystr::operator+=(const Mystr& str) {
    char* temp = new char[length + str.length + 1];

    for (int i = 0; i < length; i++)
        temp[i] = data[i];

    for (int i = 0; i < str.length; i++)
        temp[length + i] = str.data[i];

    temp[length + str.length] = '\0';

    delete[] data;
    data = temp;
    length += str.length;

    return *this;
}
void Mystr::ReplaceFirst(char c) {
    if (length > 0)
        data[0] = c;
}
void Mystr::remove_at(int pos) {
    char* temp = new char[length];

    for (int i = 0; i < pos; i++)
        temp[i] = data[i];

    for (int i = pos + 1; i < length; i++)
        temp[i - 1] = data[i];

    temp[length - 1] = '\0';

    delete[] data;
    data = temp;
    length--;
}
int Mystr::stoi() const {
    int value = 0;
    for (int i = 0; i < length; i++)
        value = value * 10 + (data[i] - '0');
    return value;
}
int Mystr::stoi(const Mystr s) {
    int value = 0;
    for (int i = 0; i < s.length; i++)
        value = value * 10 + (s.data[i] - '0');
    return value;
}
Mystr Mystr::itos(int num) {
    return Mystr(num);
}
bool Mystr::isEqual(const Mystr& M) const {
    if (length != M.length) return false;

    for (int i = 0; i < length; i++)
        if (data[i] != M.data[i]) return false;

    return true;
}
bool Mystr::isLess(const Mystr& M) const {
    int min = (length < M.length) ? length : M.length;

    for (int i = 0; i < min; i++) {
        if (data[i] < M.data[i]) return true;
        if (data[i] > M.data[i]) return false;
    }

    return length < M.length;
}
bool Mystr::isGreater(const Mystr& M) const {
    int min = (length < M.length) ? length : M.length;

    for (int i = 0; i < min; i++) {
        if (data[i] > M.data[i]) return true;
        if (data[i] < M.data[i]) return false;
    }

    return length > M.length;
}
ostream& operator<<(ostream& out, const Mystr& str) {
    out << str.data;
    return out;
}
Mystr operator+(const Mystr& lhs, const Mystr& rhs) {
    Mystr temp(lhs);
    temp += rhs;
    return temp;
}
bool operator==(const Mystr& lhs, const Mystr& rhs) {
    return lhs.isEqual(rhs);
}
bool operator!=(const Mystr& lhs, const Mystr& rhs) {
    return !(lhs == rhs);
}
bool operator<(const Mystr& lhs, const Mystr& rhs) {
    return lhs.isLess(rhs);
}