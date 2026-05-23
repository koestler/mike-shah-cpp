#include <iostream>
#include <vector>
#include <algorithm>

void PassByValue(std::vector<int> arg) {
    std::cout << "arg's address is: " << &arg << std::endl;
    arg[0] = 1;
}

void PassByReference(std::vector<int>& arg) {
    std::cout << "alias's address is: " << &arg << std::endl;
    arg[0] = 1;
}

int main() {
    std::vector<int> x(1000000000);
    x.reserve(1000);
    std::fill(x.begin(), x.end(), 1);

    std::cout << "x's value is: " << x[0] << std::endl;
    std::cout << "x's address is: " << &x[0] << std::endl;

    // Call our function
    PassByReference(x);

    // Check x's value
    std::cout << "x's value is: " << x[0] << std::endl;
    std::cout << "x's address is: " << &x[0] << std::endl;

    return 0;
}