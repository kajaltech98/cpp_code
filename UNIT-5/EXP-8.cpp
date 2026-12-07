#include <iostream>

template <typename T, typename U>
auto addValues(T first, U second) -> decltype(first + second)
{
    return first + second;
}

int main()
{
    std::cout << addValues(4, 2.5) << '\n';

    return 0;
}
