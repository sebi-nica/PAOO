#include "Mutex.h"

#include <iostream>

void lock(Mutex* m) {
    m->blocat = true;
    std::cout << "  lock\n";
}

void unlock(Mutex* m) {
    m->blocat = false;
    std::cout << "  unlock\n";
}
