#include "Buffer.h"

#include <cstring>
#include <utility>

Buffer::Buffer(const char* s) : date(new char[std::strlen(s) + 1]), n(std::strlen(s)) {
    std::strcpy(date, s);
}

Buffer::~Buffer() { delete[] date; }

Buffer::Buffer(const Buffer& other) : Buffer(other.date) {}

Buffer& Buffer::operator=(const Buffer& other) {
    Buffer copie(other); // copy-and-swap
    std::swap(date, copie.date);
    std::swap(n, copie.n);
    return *this;
}

void Buffer::seteaza(std::size_t i, char c) {
    if (i < n) date[i] = c;
}

const char* Buffer::text() const { return date; }
