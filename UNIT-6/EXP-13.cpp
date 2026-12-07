#include <iostream>
#include <iterator>
#include <vector>

int main()
{
    std::vector<int> values{10, 20, 30};

    for (auto iterator = values.cbegin(); iterator != values.cend(); ++iterator)
    {
        std::cout << *iterator << ' ';
    }

    std::cout << '\n';

    auto second = values.begin();
    std::advance(second, 1);

    std::cout << "Second: " << *second << '\n';

    return 0;
} 