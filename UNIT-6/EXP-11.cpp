#include <iostream>
#include <map>
#include <string>

int main()
{
    std::multimap<std::string, std::string> enrollment;

    enrollment.emplace("CPP", "Amit");
    enrollment.emplace("CPP", "Neha");
    enrollment.emplace("AI", "Ravi");

    auto range = enrollment.equal_range("CPP");

    for (auto iterator = range.first; iterator != range.second; ++iterator)
    {
        std::cout << iterator->second << '\n';
    }

    return 0;
}