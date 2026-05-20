#include <iostream>

auto add(int, int) -> int;

void print() {
    std::cout << "hello function"<< std::endl;
}

int main() {
    std::cout << add(1,2) << std::endl;

    print();
    return 0;
}

int add(int a, int b) {
    return a+b;
}