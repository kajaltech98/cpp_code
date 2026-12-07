#include <array>
#include <cstddef>
#include <iostream>
#include <stdexcept>

template <typename T, std::size_t capacity = 3>
class Stack
{
    static_assert(capacity > 0, "Capacity must be positive");

private:
    std::array<T, capacity> data{};
    std::size_t used = 0;

public:
    void push(const T& value)
    {
        if (used == capacity)
        {
            throw std::overflow_error("Stack full");
        }

        data[used] = value;
        ++used;
    }

    T pop()
    {
        if (used == 0)
        {
            throw std::underflow_error("Stack empty");
        }

        T result = data[used - 1];
        --used;
        return result;
    }

    std::size_t size() const noexcept
    {
        return used;
    }
};

int main()
{
    Stack<int, 2> stack;

    try
    {
        stack.push(10);
        stack.push(20);
        stack.push(30);
    }
    catch (const std::overflow_error& error)
    {
        std::cout << error.what() << '\n';
    }

    try
    {
        std::cout << stack.pop() << '\n';
        std::cout << stack.pop() << '\n';
        stack.pop();
    }
    catch (const std::underflow_error& error)
    {
        std::cout << error.what() << '\n';
    }

    return 0;
}
