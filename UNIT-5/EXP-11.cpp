#include <iostream>

template <typename T>
class Box
{
private:
    T value;

public:
    explicit Box(T value)
        : value(value)
    {
    }

    T get() const
    {
        return value;
    }
};

int main()
{
    Box count(42);
    Box price(19.5);

    std::cout << count.get() << '\n';
    std::cout << price.get() << '\n';

    return 0;
}
