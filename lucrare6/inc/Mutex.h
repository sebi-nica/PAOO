#ifndef LUCRARE6_MUTEX_H
#define LUCRARE6_MUTEX_H

// mutex simulat, cu API de tip C
struct Mutex {
    bool blocat = false;
};

void lock(Mutex* m);
void unlock(Mutex* m);

#endif //LUCRARE6_MUTEX_H
