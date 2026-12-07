#include <iostream>
#include <list>

int main()
{
    std::list<int> values{3, 1, 2};

    auto first = values.begin();
    values.insert(first, 4);
    values.sort();

    for (int value : values)
    {
        std::cout << value << ' ';
    }

    std::cout << '\n';

    return 0;
} 