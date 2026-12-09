#ifndef LUCRARE6_RESURSA_H
#define LUCRARE6_RESURSA_H

#include <string>

// Item 13: resursa care trebuie eliberata
class Resursa {
    std::string nume;
public:
    explicit Resursa(const std::string& nume);
    ~Resursa();
};

Resursa* creeazaResursa(const std::string& nume); // factory: apelantul trebuie sa faca delete

#endif //LUCRARE6_RESURSA_H
