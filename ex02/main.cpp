#include <iostream>
#include <string>
#include "Array.hpp"

int main() {
    Array<int> a;
    std::cout << "a.size() = " << a.size() << std::endl;

    Array<int> b(5);
    std::cout << "b.size() = " << b.size() << std::endl;
    std::cout << "b elements (default):" << std::endl;
    for (unsigned int i = 0; i < b.size(); ++i) {
        std::cout << "b[" << i << "] = " << b[i] << std::endl;
    }

    b[0] = 42;
    b[1] = 21;

    Array<int> c(b);
    c[0] = 100;

    std::cout << "After copy & modification:" << std::endl;
    std::cout << "b[0] = " << b[0] << std::endl;
    std::cout << "c[0] = " << c[0] << std::endl;

    Array<int> d;
    d = b;
    d[1] = 999;
    std::cout << "b[1] = " << b[1] << std::endl;
    std::cout << "d[1] = " << d[1] << std::endl;

    Array<std::string> s(3);
    s[0] = "hello";
    s[1] = "world";
    s[2] = "42";

    for (unsigned int i = 0; i < s.size(); ++i) {
        std::cout << "s[" << i << "] = " << s[i] << std::endl;
    }

    try {
        std::cout << b[10] << std::endl;
    } catch (std::exception &e) {
        std::cout << "Exception caught: " << e.what() << std::endl;
    }

    return 0;
}
