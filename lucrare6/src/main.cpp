#include <iostream>
#include <memory>

#include "Buffer.h"
#include "Lock.h"
#include "Resursa.h"

// Item 13: return-ul timpuriu sare peste delete -> leak
void faraRAII(bool eroare) {
    Resursa* r = creeazaResursa("raw");
    if (eroare) return;
    delete r;
}

// Item 13: destructorul obiectului elibereaza resursa pe orice cale de iesire
void cuRAII(bool eroare) {
    std::unique_ptr<Resursa> r(creeazaResursa("unique_ptr"));
    if (eroare) return;
}

int main() {
    std::cout << "Item 13 - pointer brut:\n";
    faraRAII(true); // nu apare "eliberare raw"

    std::cout << "Item 13 - unique_ptr:\n";
    cuRAII(true);

    std::cout << "Item 13 - shared_ptr:\n";
    {
        std::shared_ptr<Resursa> a(creeazaResursa("shared_ptr"));
        std::shared_ptr<Resursa> b = a; // ambii pointeaza la aceeasi resursa
    } // eliberata o singura data

    Mutex m;

    std::cout << "Item 14 - copiere interzisa:\n";
    {
        Lock l(&m);
        // Lock l2(l); // eroare de compilare
    }

    std::cout << "Item 14 - numarare de referinte:\n";
    {
        SharedLock a(&m);
        {
            SharedLock b(a);
            std::cout << "  copii: " << b.copii() << "\n";
        } // nu se face unlock, mai exista a
        std::cout << "  copii: " << a.copii() << "\n";
    }

    std::cout << "Item 14 - copiere in adancime:\n";
    Buffer x("abc");
    Buffer y(x);
    y.seteaza(0, 'X');
    std::cout << "  x=" << x.text() << " y=" << y.text() << "\n";

    std::cout << "Item 14 - transfer de proprietate:\n";
    std::unique_ptr<Resursa> p(creeazaResursa("mutata"));
    std::unique_ptr<Resursa> q = std::move(p);
    std::cout << "  p " << (p ? "detine" : "e gol") << ", q " << (q ? "detine" : "e gol") << "\n";

    return 0;
}
