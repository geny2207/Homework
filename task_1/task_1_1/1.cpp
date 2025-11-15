#include <iostream>
#include <vector>
#include <conio.h>

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_1_1" << std::endl;
}

void printMatrix(const std::vector<std::vector<int>>& matrix) {
    

    for (const auto& row : matrix) {
        for (size_t j = 0; j < row.size(); ++j) {
            std::cout << row[j];

            if (j < row.size() - 1) {
                std::cout << '\t';
            }

        }

        std::cout << std::endl;
    }
    
    std::cout << std::endl;
}

int main() {
    printStudentInfo();
    std::vector<std::vector<int>> demoMatrix = {
        {6, 2, 0},
        {4, 9, 6},
        {7, 2, 9}
    };
    printMatrix(demoMatrix);
    getch();
    return 0;
}

