#include "Cerc.h"
#include <iostream>

namespace geometrie {

Cerc::Cerc(double raza) : Forma("Cerc"), raza(raza) {}

double Cerc::arie() const { return 3.14159 * raza * raza; }

void Cerc::deseneaza() const { std::cout << "( )\n"; }

}
