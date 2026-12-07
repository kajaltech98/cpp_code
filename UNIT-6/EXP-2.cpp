#include <iostream>
#include <vector>

int main()
{
    std::vector<int> values;
    values.reserve(10);

    std::cout << "Size after reserve: " << values.size() << '\n';

    values.push_back(10);
    values.push_back(20);
    values.resize(3, 30);

    for (int value : values)
    {
        std::cout << value << ' ';
    }

    std::cout << '\n';

    return 0;
} 