#include <algorithm>
#include <iostream>
#include <iterator>
#include <numeric>
#include <vector>

int main()
{
    std::vector<int> values{1, 2, 2, 3, 4};
    std::vector<int> copied;
    std::vector<int> even;

    std::copy(values.begin(), values.end(), std::back_inserter(copied));

    std::copy_if(
        values.begin(),
        values.end(),
        std::back_inserter(even),
        [](int value) { return value % 2 == 0; }
    );

    std::cout << "Copied: " << copied.size() << '\n';
    std::cout << "Twos: "
              << std::count(values.begin(), values.end(), 2)
              << '\n';
    std::cout << "Even: "
              << std::count_if(
                     values.begin(),
                     values.end(),
                     [](int value) { return value % 2 == 0; }
                 )
              << '\n';
    std::cout << "Even sum: "
              << std::accumulate(even.begin(), even.end(), 0)
              << '\n';

    return 0;
} 