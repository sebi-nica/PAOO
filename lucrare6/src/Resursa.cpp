#include "Resursa.h"

#include <iostream>

Resursa::Resursa(const std::string& nume) : nume(nume) {
    std::cout << "  achizitie " << nume << "\n";
}

Resursa::~Resursa() {
    std::cout << "  eliberare " << nume << "\n";
}

Resursa* creeazaResursa(const std::string& nume) {
    return new Resursa(nume);
}
