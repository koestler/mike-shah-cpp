#include <iostream>

int countdown(int n)
{
        if (n == 0)
    {
        std::cout << "0 .. blast off" << std::endl;
        return 0;
    }

    std::cout << n << std::endl;
    return countdown(n - 1);
}

int main()
{
    countdown(5000000);

    return 0;
}