#include <iostream>
#include <stack>

int main()
{
    std::stack<int> history;

    history.push(10);
    history.push(20);

    while (!history.empty())
    {
        std::cout << history.top() << '\n';
        history.pop();
    }

    return 0;
} 