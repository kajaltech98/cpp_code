#include <iostream>
#include <string>

template <typename T = int>
class Box
{
private:
    T value;

public:
    explicit Box(T value)
        : value(value)
    {
    }

    const T& get() const
    {
        return value;
    }
};

int main()
{
    Box<> count(10);
    Box<std::string> name("Neha");

    std::cout << count.get() << '\n';
    std::cout << name.get() << '\n';

    return 0;
}
