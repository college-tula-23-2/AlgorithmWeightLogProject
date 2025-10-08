#include <iostream>

int main()
{
    auto log3 = [](int n)->double { return log(n) / log(3); };

    for (int i{ 13 }; i <= 14; i++)
        std::cout << i << ": " << log3(i) << "\n";

    std::cout << "\n";

    for (int i{ 40 }; i <= 41; i++)
        std::cout << i << ": " << log3(i) << "\n";
}
