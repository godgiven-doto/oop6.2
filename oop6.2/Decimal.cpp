#include "Decimal.h"

Decimal::Decimal(size_t n) : size(n) {
    digits = new unsigned char[size];
    for (size_t i = 0; i < size; ++i) digits[i] = 0;
}

Decimal::Decimal() : size(10) {
    digits = new unsigned char[size];
    for (size_t i = 0; i < size; ++i) digits[i] = 0;
}

Decimal::Decimal(const Decimal& other) : size(other.size) {
    digits = new unsigned char[size];
    for (size_t i = 0; i < size; ++i) digits[i] = other.digits[i];
}

Decimal::~Decimal() { delete[] digits; }

Decimal& Decimal::operator=(const Decimal& other) {
    if (this != &other) {
        delete[] digits;
        size = other.size;
        digits = new unsigned char[size];
        for (size_t i = 0; i < size; ++i) digits[i] = other.digits[i];
    }
    return *this;
}

unsigned char& Decimal::operator[](size_t index) {
    if (index >= size) throw std::out_of_range("Index out of range!");
    return digits[index];
}

Decimal Decimal::operator+(const Decimal& other) const {
    if (this->size != other.size) throw std::invalid_argument("Sizes must be equal!");
    Decimal res(size);
    unsigned char carry = 0;
    for (size_t i = 0; i < size; ++i) {
        unsigned short sum = this->digits[i] + other.digits[i] + carry;
        res.digits[i] = sum % 10;
        carry = sum / 10;
    }
    return res;
}

bool Decimal::operator>(const Decimal& other) const {
    for (int i = (int)size - 1; i >= 0; --i) {
        if (this->digits[i] > other.digits[i]) return true;
        if (this->digits[i] < other.digits[i]) return false;
    }
    return false; // Ð³âí³
}

std::ostream& operator<<(std::ostream& out, const Decimal& d) {
    for (int i = (int)d.size - 1; i >= 0; --i) out << (int)d.digits[i];
    return out;
}

std::istream& operator>>(std::istream& in, Decimal& d) {
    std::string s;
    in >> s;
    for (size_t i = 0; i < d.size; ++i) {
        if (i < s.length()) d.digits[i] = s[s.length() - 1 - i] - '0';
        else d.digits[i] = 0;
    }
    return in;
}