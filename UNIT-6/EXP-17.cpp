#include <algorithm>
#include <iostream>
#include <string>
#include <vector>

struct Student
{
    int id;
    std::string name;
    int marks;
};

int main()
{
    std::vector<Student> students{
        {102, "Neha", 90},
        {101, "Amit", 90},
        {103, "Ravi", 80}
    };

    std::sort(
        students.begin(),
        students.end(),
        [](const Student& first, const Student& second)
        {
            if (first.marks != second.marks)
            {
                return first.marks > second.marks;
            }

            return first.id < second.id;
        }
    );

    for (const Student& student : students)
    {
        std::cout << student.id << ' '
                  << student.name << ' '
                  << student.marks << '\n';
    }

    return 0;
} 