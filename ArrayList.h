#pragma once

#include <iostream>
#include "List.h"
#include <memory>

using std::cout;
using std::endl;
using std::move;
using std::unique_ptr;
using std::make_unique;
using std::out_of_range;

template<typename T>
class ArrayList : public List<T> {
private:
    unique_ptr<T[]> _data;
    size_t _size = 0;
    size_t _capacity = 0;
public:
    explicit ArrayList(const int capacity = 2) {
        _capacity = capacity;
        _data = make_unique<T[]>(_capacity);
    }

    bool add(T& t) override {
        if (_size == _capacity) {
            cout << "ArrayList is full" << endl;
            return false;
        }
        _data[_size] = t;
        _size++;
        return true;
    }

    bool add(T&& t) override {
        if (_size == _capacity) {
            cout << "ArrayList is full" << endl;
            return false;
        }
        _data[_size] = move(t);
        _size++;
        return true;
    }

    T& get(size_t index) override {
        if (index >= _size)
            throw out_of_range("Index out of range");
        return _data[index];
    }

    T remove(const T& t) override {
        const size_t index = indexOf(t);
        return removeAt(index);
    }

    T removeAt(size_t index) override {
        if (index >= _size)
            throw out_of_range("Index out of range");
        T removed = std::move(_data[index]);
        for (size_t i = index; i < _size - 1; i++) {
            _data[i] = move(_data[i + 1]);
        }
        _size--;
        return removed;
    }

    size_t indexOf(const T& t) override {
        for (size_t i = 0; i < _size; i++) {
            if (_data[i] == t) {
                return i;
            }
        }
        return -1;
    }

    bool contains(const T& t) override {
        for (size_t i = 0; i < _size; i++) {
            if (_data[i] == t) {
                return true;
            }
        }
        return false;
    }

    T* begin() {
        return _data.get();
    }

    T* end() {
        return _data.get() + _size;
    }

    size_t size() override {
        return _size;
    }

    bool isEmpty() override {
        return _size == 0;
    }
};

