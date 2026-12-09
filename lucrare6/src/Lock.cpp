#include "Lock.h"

Lock::Lock(Mutex* m) : m(m) { lock(m); }

Lock::~Lock() { unlock(m); }

SharedLock::SharedLock(Mutex* m) : m(m, unlock) { lock(m); }

long SharedLock::copii() const { return m.use_count(); }
