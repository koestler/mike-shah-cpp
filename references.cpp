#include <iostream>
#include <typeinfo>

int main() {
    int x = 42;
    int& ref = x;

    std::cout << "x's value    : " << x << std::endl;
    std::cout << "x's type     : " << typeid(x).name() << std::endl;
    std::cout << "x''s address : " << &x << std::endl;

    std::cout << "ref's value  : " << ref << std::endl;
    std::cout << "ref's type   : " << typeid(ref).name() << std::endl;
    std::cout << "ref's address: " << &ref << std::endl;

    return 0;
}