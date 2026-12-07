#include <iostream>

int main()
{
    const int options[] = {1, 2, 3};

    for (int option : options)
    {
        try
        {
            if (option == 1)
            {
                throw 7;
            }

            if (option == 2)
            {
                throw 2.5;
            }

            throw "Other failure";
        }
        catch (int number)
        {
            std::cout << "Integer: " << number << '\n';
        }
        catch (double number)
        {
            std::cout << "Double: " << number << '\n';
        }
        catch (...)
        {
            std::cout << "Other exception\n";
        }
    }

    return 0;
}
