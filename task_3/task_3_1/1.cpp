#include <iostream>
#include <fstream>
#include <string>

using namespace std;
void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3_1" << std::endl;
}
int main() {
    printStudentInfo();
    ofstream file("books.txt");
    
    if (!file.is_open()) {
        cerr << "Ошибка создания файла!" << endl;
        return 1;
    }
    
    
    
    string books[5][3] = {
        {"The captain's daughter", "Alexander Pushkin", "1836"},
        {"The mind of the ocean", "Stanislav Gagarin", "1977"},
        {"Tobogganing", "Sergey Zalygin", "1976"},
        {"Fast dreams", "Zinovy Yuryev", "1977"},
        {"Art Gallery", "Mikhail Pukhov", "1977"}
    };
    
    for (int i = 0; i < 5; i++) {
        file << books[i][0] << ";" << endl;
        file << books[i][1] << ";" << endl;
        file << books[i][2] << ";" << endl;
        if (i < 4) file << endl; 
    }
    
    file.close();
    
    return 0;
}