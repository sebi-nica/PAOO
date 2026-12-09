#ifndef LUCRARE7_DREPTUNGHI_H
#define LUCRARE7_DREPTUNGHI_H

#include "Forma.h"

namespace geometrie {

class Dreptunghi : public Forma {
    double l, L;
public:
    Dreptunghi(double l, double L);
    double arie() const override;
    void deseneaza() const override;
    void descrie() const override;
};

}

#endif //LUCRARE7_DREPTUNGHI_H
