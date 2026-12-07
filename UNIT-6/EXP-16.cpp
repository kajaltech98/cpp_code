#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
    std::vector<int> values{1, -2, 3, -4, 3};

    for (auto iterator = values.begin(); iterator != values.end();)
    {
        if (*iterator < 0)
        {
            iterator = values.erase(iterator);
        }
        else
        {
            ++iterator;
        }
    }

    values.erase(
        std::remove(values.begin(), values.end(), 3),
        values.end()
    );

    for (int value : values)
    {
        std::cout << value << '\n';
    }

    return 0;
} 