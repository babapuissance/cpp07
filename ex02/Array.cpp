#include "Array.hpp"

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
