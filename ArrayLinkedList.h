#pragma once

#include <iostream>

#include "List.h"
#include <memory>
#include <stdexcept>

using std::cout;
using std::endl;
using std::move;
using std::unique_ptr;

template<typename T>
class ArrayLinkedList: public List<T> {
private:
    unique_ptr<T*[]> _data;
    size_t _size = 0;
    size_t _capacity = 0;
public:
    explicit ArrayLinkedList(const size_t capacity = 2) : _capacity(capacity) {
        _data = std::make_unique<T*[]>(capacity);
    }

    bool add(T&& t) override {
        throw std::logic_error("ArrayLinkedList cannot store rvalues");
    };

    bool add(T& t) override {
        if (_size == _capacity) {
            cout << "ArrayLinkedList is full" << endl;
            return false;
        }
        _data[_size] = &t;
        _size++;
        return true;
    }

    bool contains(const T& t) override {
        for (size_t i = 0; i < _size; i++) {
            if (_data[i] && *_data[i] == t) {
                return true;
            }
        }
        return false;
    }

    size_t indexOf(const T& t) override {
        for (size_t i = 0; i < _size; i++) {
            if (_data[i] && *_data[i] == t) {
                return i;
            }
        }
        return SIZE_MAX;
    }

    T& get(size_t index) override {
        if (index >= _size)
            throw out_of_range("Index out of range");
        if(_data[index] == nullptr)
            throw std::runtime_error("Dangling element");
        return *_data[index];
    }

    T remove(const T& t) override {
        const size_t index = indexOf(t);
        if (index == SIZE_MAX || _data[index] == nullptr) {
            throw std::out_of_range("Element not found");
        }
        return removeAt(index);
    }

    T removeAt(size_t index) override {
        if (index >= _size)
            throw out_of_range("Index out of range");
        if(_data[index] == nullptr)
            throw std::runtime_error("Null element");
        T* removed = _data[index];
        for (size_t i = index; i < _size - 1; i++) {
            _data[i] = _data[i + 1];
        }
        _size--;
        _data[_size] = nullptr;
        return *removed;
    }

    size_t size() override {
        return _size;
    }

    bool isEmpty() override {
        return _size == 0;
    }

    T** begin()  {
        return _data.get();
    }

    T** end()  {
        return _data.get() + _size;
    }
};

