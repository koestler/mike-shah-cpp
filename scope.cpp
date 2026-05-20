#include <iostream>

int x = 42;


int main() {

    {
        uint x = 7;
        std::cout << x << std::endl;
    }


    std::cout << x << std::endl;

    return 0;
}