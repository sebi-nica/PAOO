#ifndef LUCRARE7_CERC_H
#define LUCRARE7_CERC_H

#include "Forma.h"

namespace geometrie {

class Cerc : public Forma {
    double raza;
public:
    explicit Cerc(double raza);
    double arie() const override;
    void deseneaza() const override;
};

}

#endif //LUCRARE7_CERC_H
