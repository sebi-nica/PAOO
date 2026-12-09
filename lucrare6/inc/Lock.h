#ifndef LUCRARE6_LOCK_H
#define LUCRARE6_LOCK_H

#include <memory>

#include "Mutex.h"

// Item 14, varianta 1: copierea este interzisa
class Lock {
    Mutex* m;
public:
    explicit Lock(Mutex* m);
    ~Lock();
    Lock(const Lock&) = delete;
    Lock& operator=(const Lock&) = delete;
};

// Item 14, varianta 2: numarare de referinte (unlock la ultima copie)
class SharedLock {
    std::shared_ptr<Mutex> m; // deleter = unlock, nu delete
public:
    explicit SharedLock(Mutex* m);
    long copii() const;
};

#endif //LUCRARE6_LOCK_H
