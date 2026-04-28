#pragma once
#include <iostream>
#include <stdexcept>
#include <string>

class Decimal {
private:
    unsigned char* digits;
    size_t size;

public:
    Decimal(size_t n = 10);
    Decimal();
    Decimal(const Decimal& other);
    ~Decimal();

    Decimal& operator=(const Decimal& other);
    unsigned char& operator[](size_t index);

    // Арифметичні операції
    Decimal operator+(const Decimal& other) const;
    bool operator>(const Decimal& other) const;

    friend std::ostream& operator<<(std::ostream& out, const Decimal& d);
    friend std::istream& operator>>(std::istream& in, Decimal& d);
};