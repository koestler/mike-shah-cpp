#include <iostream>
#include <array>
#include <algorithm>

int main()
{
    /*
    std::array<int,3> arr{1,3,5};

    for(int i=0; i < arr.size(); i++) {
        std::cout << arr[i] << std::endl;
    }

    for(auto& element: arr) {
        std::cout << element << std::endl;
    }

    int countdown = 3;
    while(countdown > 0){
        std::cout << countdown << std::endl;
        countdown--;
    }
        */

    std::array<int, 3> myArray;
    std::fill(std::begin(myArray), std::end(myArray), 1024);

    for (int element : myArray)
    {
        std::cout << element << std::endl;
    }

    return 0;
}