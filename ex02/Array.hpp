#ifndef ARRAY_HPP
#define ARRAY_HPP

#include <cstddef>
#include <stdexcept>

template <typename T>
class Array {
public:
    Array() ;

    Array(unsigned int n) : _data(0), _size(n) {
        if (_size > 0) {
            _data = new T[_size]();
        }
    }

    Array(Array const &other) : _data(0), _size(other._size) {
        if (_size > 0) {
            _data = new T[_size];
            for (unsigned int i = 0; i < _size; ++i) {
                _data[i] = other._data[i];
            }
        }
    }

    Array &operator=(Array const &other) {
        if (this != &other) {
            T *newData = 0;
            if (other._size > 0) {
                newData = new T[other._size];
                for (unsigned int i = 0; i < other._size; ++i) {
                    newData[i] = other._data[i];
                }
            }
            delete[] _data;
            _data = newData;
            _size = other._size;
        }
        return *this;
    }

    ~Array() ;

    T &operator[](unsigned int index) {
        if (index >= _size) {
            throw std::out_of_range("Array index out of bounds");
        }
        return _data[index];
    }

    T const &operator[](unsigned int index) const {
        if (index >= _size) {
            throw std::out_of_range("Array index out of bounds");
        }
        return _data[index];
    }

    unsigned int size() const ;

private:
    T *_data;
    unsigned int _size;
};

template <typename T>
Array<T>::Array() : _data(0), _size(0) {
}

template <typename T>
Array<T>::~Array() {
    delete[] _data;
}

template <typename T>
unsigned int Array<T>::size() const {
    return _size;
}

#endif
