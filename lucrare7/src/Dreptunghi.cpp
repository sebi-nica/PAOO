#include "Dreptunghi.h"
#include <iostream>

namespace geometrie {

Dreptunghi::Dreptunghi(double l, double L) : Forma("Dreptunghi"), l(l), L(L) {}

double Dreptunghi::arie() const { return l * L; }

void Dreptunghi::deseneaza() const { std::cout << "[ ]\n"; }

void Dreptunghi::descrie() const {
    Forma::descrie();
    std::cout << "  laturi: " << l << " x " << L << '\n';
}

}
