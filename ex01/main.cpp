#include <iostream>
#include <string>
#include "iter.hpp"

template <typename T>
void printElem(T const &x) {
    std::cout << x << std::endl;
}

template <typename T>
void incrementElem(T &x) {
    ++x;
}

int main() {
    int ints[5] = {1, 2, 3, 4, 5};
    std::cout << "ints before increment:" << std::endl;
    iter(ints, 5, printElem<int>);

    iter(ints, 5, incrementElem<int>);
    std::cout << "ints after increment:" << std::endl;
    iter(ints, 5, printElem<int>);

    std::string strs[3] = {"hello", "world", "42"};
    std::cout << "strings:" << std::endl;
    iter(strs, 3, printElem<std::string>);

    const int cints[3] = {10, 20, 30};
    std::cout << "const ints:" << std::endl;
    iter(cints, 3, printElem<int>);

    return 0;
}
