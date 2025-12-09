#include <iostream>
#include <fstream>
#include <string>

using namespace std;
void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3_2" << std::endl;
}
int main() {
   printStudentInfo();
    ifstream file("books.txt");
    
    if (!file.is_open()) {
        cerr << "File opening error books.txt!" << endl;
        return 1;
    }
    
  
    
    string line;
    int lineNum = 0;
    
    while (getline(file, line)) {
        cout << ++lineNum << ": " << line << endl;
    }
    
    file.close();
    
    
    return 0;
}