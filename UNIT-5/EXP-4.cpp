#include <iostream>
#include <stdexcept>

class InsufficientBalance : public std::runtime_error
{
public:
    InsufficientBalance()
        : std::runtime_error("Insufficient balance")
    {
    }
};

class Account
{
private:
    double balance = 1000.0;

public:
    void withdraw(double amount)
    {
        if (amount <= 0.0)
        {
            throw std::invalid_argument("Amount must be positive");
        }

        if (amount > balance)
        {
            throw InsufficientBalance{};
        }

        balance -= amount;
    }

    double getBalance() const
    {
        return balance;
    }
};

int main()
{
    Account account;

    try
    {
        account.withdraw(1500.0);
    }
    catch (const InsufficientBalance& error)
    {
        std::cout << error.what() << '\n';
    }
    catch (const std::exception& error)
    {
        std::cout << error.what() << '\n';
    }

    std::cout << "Balance: " << account.getBalance() << '\n';

    return 0;
}
