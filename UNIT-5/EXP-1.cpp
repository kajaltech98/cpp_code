#include <iostream>
#include <stdexcept>

double divide(double numerator, double denominator)
{
    if (denominator == 0.0)
    {
        throw std::invalid_argument("Zero denominator");
    }

    return numerator / denominator;
}

int main()
{
    const double divisors[] = {2.0, 0.0};

    for (double divisor : divisors)
    {
        try
        {
            std::cout << divide(10.0, divisor) << '\n';
        }
        catch (const std::invalid_argument& error)
        {
            std::cout << error.what() << '\n';
        }
    }

    return 0;
}
