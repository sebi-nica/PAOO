#ifndef LUCRARE6_BUFFER_H
#define LUCRARE6_BUFFER_H

#include <cstddef>

// Item 14, varianta 3: copiere in adancime a resursei
class Buffer {
    char* date;
    std::size_t n;
public:
    explicit Buffer(const char* s);
    ~Buffer();
    Buffer(const Buffer& other);
    Buffer& operator=(const Buffer& other);
    void seteaza(std::size_t i, char c);
    const char* text() const;
};

#endif //LUCRARE6_BUFFER_H
