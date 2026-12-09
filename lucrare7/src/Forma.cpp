#include "Forma.h"
#include <cstring>
#include <iostream>
#include <utility>

namespace geometrie {

Forma::Forma(const char* n) : nume(new char[strlen(n) + 1]) {
    strcpy(nume, n);
}

Forma::Forma(const Forma& other) : Forma(other.nume) {
    std::cout << "[copy ctor] " << nume << '\n';
}

Forma::Forma(Forma&& other) noexcept : nume(std::exchange(other.nume, nullptr)) {
    std::cout << "[move ctor] " << nume << '\n';
}

Forma& Forma::operator=(const Forma& other) {
    if (this != &other) {
        char* tmp = new char[strlen(other.nume) + 1];
        strcpy(tmp, other.nume);
        delete[] nume;
        nume = tmp;
    }
    std::cout << "[copy =] " << nume << '\n';
    return *this;
}

Forma& Forma::operator=(Forma&& other) noexcept {
    if (this != &other) {
        delete[] nume;
        nume = std::exchange(other.nume, nullptr);
    }
    std::cout << "[move =] " << nume << '\n';
    return *this;
}

Forma::~Forma() { delete[] nume; }

void Forma::descrie() const {
    std::cout << *this << '\n';
}

bool Forma::operator<(const Forma& other) const {
    return arie() < other.arie();
}

std::ostream& operator<<(std::ostream& os, const Forma& f) {
    return os << (f.nume ? f.nume : "(mutat)") << " arie=" << f.arie();
}

}
