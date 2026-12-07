#include <functional>
#include <iostream>
#include <queue>
#include <vector>

int main()
{
    std::priority_queue<int> largest;
    std::priority_queue<int, std::vector<int>, std::greater<int>> smallest;

    for (int value : {4, 9, 2})
    {
        largest.push(value);
        smallest.push(value);
    }

    std::cout << "Max: " << largest.top() << '\n';
    std::cout << "Min: " << smallest.top() << '\n';

    return 0;
} 