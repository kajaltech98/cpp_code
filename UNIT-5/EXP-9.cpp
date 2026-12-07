#include <algorithm>
#include <cstddef>
#include <iostream>

template <typename T, std::size_t size>
void sortValues(T (&values)[size])
{
    std::sort(values, values + size);
}

int main()
{
    int values[] = {3, 1, 2};
    double readings[] = {2.5, 1.5};

    sortValues(values);
    sortValues(readings);

    for (int value : values)
    {
        std::cout << value << ' ';
    }
    std::cout << '\n';

    for (double reading : readings)
    {
        std::cout << reading << ' ';
    }
    std::cout << '\n';

    return 0;
}
