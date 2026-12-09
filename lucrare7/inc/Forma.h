#ifndef LUCRARE7_FORMA_H
#define LUCRARE7_FORMA_H

#include <ostream>
#include "IDesenabil.h"

namespace geometrie {

// clasa abstracta (arie() e pur virtuala)
class Forma : public IDesenabil {
protected:
    char* nume;
public:
    explicit Forma(const char* nume);
    Forma(const Forma& other);
    Forma(Forma&& other) noexcept;
    Forma& operator=(const Forma& other);     // copy assignment
    Forma& operator=(Forma&& other) noexcept; // move assignment
    ~Forma() override;

    virtual double arie() const = 0;
    virtual void descrie() const; // virtuala, cu implementare implicita

    bool operator<(const Forma& other) const;
    friend std::ostream& operator<<(std::ostream& os, const Forma& f);
};

}

#endif //LUCRARE7_FORMA_H
