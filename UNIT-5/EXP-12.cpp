#include <iostream>

template <typename T>
class Pair
{
private:
    T first;
    T second;

public:
    Pair(T first, T second)
        : first(first), second(second)
    {
    }

    T sum() const
    {
        return first + second;
    }
};

int main()
{
    Pair numbers(2, 3);

    std::cout << numbers.sum() << '\n';

    return 0;
}
