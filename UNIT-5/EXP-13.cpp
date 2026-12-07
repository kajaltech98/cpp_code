#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

template <typename T, std::size_t size = 3>
class Fixed
{
private:
    std::array<T, size> data{};

public:
    T& at(std::size_t index)
    {
        return data.at(index);
    }
};

int main()
{
    Fixed<int> values;

    try
    {
        values.at(0) = 85;
        std::cout << values.at(0) << '\n';

        values.at(3) = 90;
    }
    catch (const std::out_of_range&)
    {
        std::cout << "Invalid index\n";
    }

    return 0;
}
