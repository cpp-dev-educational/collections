#pragma once

#include <cstddef>

template<typename T>
class Collection {
  public:
    virtual bool add(T& t) = 0;
    virtual bool add(T&& t) = 0;
    virtual bool isEmpty() = 0;
    virtual bool contains(const T& t) = 0;
    virtual size_t size() = 0;
    virtual ~Collection() = default;
};


