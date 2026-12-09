#include <iostream>
#include <utility>
#include "Cerc.h"
#include "Dreptunghi.h"

namespace afisare {
    void titlu(const char* t) { std::cout << "\n== " << t << " ==\n"; }
}

namespace geo = geometrie; // alias de namespace

int main() {
    using afisare::titlu;

    titlu("Polimorfism");
    geo::Cerc c(1);
    geo::Dreptunghi d(2, 3);
    geo::Forma* forme[] = {&c, &d};
    for (const geo::Forma* f : forme) {
        f->deseneaza(); // pur virtuala din IDesenabil
        f->descrie();   // virtuala, suprascrisa doar in Dreptunghi
    }

    titlu("Operatori");
    std::cout << c << '\n';
    std::cout << "c < d: " << std::boolalpha << (c < d) << '\n';

    titlu("Copy / move assignment");
    geo::Cerc c2(5);
    c2 = c;            // copy =
    geo::Cerc c3(7);
    c3 = std::move(c2); // move =
    std::cout << c2 << '\n' << c3 << '\n';

    titlu("Copy / move ctor");
    geo::Dreptunghi d2 = d;            // copy ctor
    geo::Dreptunghi d3 = std::move(d2); // move ctor
    std::cout << d3 << '\n';
}
