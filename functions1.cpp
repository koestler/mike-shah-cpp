#include <iostream>

void SetValue(int arg) {
    std::cout << "SetValue:\targ is initially: " << arg << std::endl;
    std::cout << "SetValue:\targ's address is: " << &arg << std::endl;
    arg = 9999;
    std::cout << "SetValue:\targ at the end is: " << arg << std::endl;
}

int main() {
    int x = 42;

    std::cout << "x's vaslue is: " << x << std::endl;
    std::cout << "x's address is: " << &x << std::endl;

    // Call our function
    SetValue(x);

    // Check x's value
    std::cout << "x's vaslue is: " << x << std::endl;
    std::cout << "x's address is: " << &x << std::endl;

    return 0;
}