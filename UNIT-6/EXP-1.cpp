#include <algorithm>
#include <array>
#include <iostream>
#include <numeric>

int main()
{
    std::array<int, 4> marks{70, 80, 90, 100};

    double mean = std::accumulate(marks.begin(), marks.end(), 0.0) / marks.size();
    int maximum = *std::max_element(marks.begin(), marks.end());

    std::cout << "Mean: " << mean << '\n';
    std::cout << "Max: " << maximum << '\n';

    return 0;
} 