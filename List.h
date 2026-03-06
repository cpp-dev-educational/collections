#pragma once

#include "Collection.h"

template<typename T>
class List : public Collection<T> {
    public:
      virtual T& get(size_t index) = 0;
      virtual T removeAt(size_t index) = 0;
      virtual T remove(const T& t) = 0;
      virtual size_t indexOf(const T& t) = 0;
};