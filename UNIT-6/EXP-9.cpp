#include <iostream>
#include <set>

int main()
{
    std::set<int> ids{3, 1, 3, 2};

    for (int id : ids)
    {
        std::cout << id << ' ';
    }

    std::cout << '\n';

    std::multiset<int> visits{3, 1, 3, 2};

    std::cout << "Before: " << visits.count(3) << '\n';

    auto iterator = visits.find(3);
    if (iterator != visits.end())
    {
        visits.erase(iterator);
    }

    std::cout << "After one erase: " << visits.count(3) << '\n';

    return 0;
} 