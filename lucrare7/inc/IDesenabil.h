#ifndef LUCRARE7_IDESENABIL_H
#define LUCRARE7_IDESENABIL_H

namespace geometrie {

// interfata: doar functii pur virtuale
class IDesenabil {
public:
    virtual void deseneaza() const = 0;
    virtual ~IDesenabil() = default;
};

}

#endif //LUCRARE7_IDESENABIL_H
