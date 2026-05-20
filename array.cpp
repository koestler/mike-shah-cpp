#include <iostream>
#include <numeric>
#include <iterator>
#include <array>

int main() {


    std::array<int,100> ids;

    std::iota(std::begin(ids),std::end(ids), 10);

    //ids[10000] = 9;
    ids.at(1000) = 9;

    for (int i=0; i < 100; i++) {
        std::cout << ids[i] << std::endl;
    }

    return 0;
}