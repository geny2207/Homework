#include <iostream>
#include <fstream>
#include <string>
#include <sstream>
#include <cctype>
    
void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3_4" << std::endl;
}

int main() {
    printStudentInfo();
    std::string filename;
    
    
    std::cout << "Enter name file: ";
    std::getline(std::cin, filename);
    
    
    std::ifstream inputFile(filename);
    if (!inputFile.is_open()) {
        std::cerr << "Error: The file could not be opened'" << filename << "'" << std::endl;
        return 1;
    }
    
    int lineCount = 0;
    int wordCount = 0;
    std::string line;
    
    
    while (std::getline(inputFile, line)) {
        lineCount++;  
        
        std::istringstream iss(line);
        std::string word;
        
        
        while (iss >> word) {
            wordCount++;
        }
    }
    
    
    inputFile.close();
    
    
    std::cout << "\nFile Statistics '" << filename << "':" << std::endl;
    std::cout << "Total number of rows: " << lineCount << std::endl;
    std::cout << "Total number of words: " << wordCount << std::endl;
    
    
    std::ofstream reportFile("report.txt");
    if (!reportFile.is_open()) {
        std::cerr << "Error: The file could not be created report.txt" << std::endl;
        return 1;
    }
    
    reportFile << "File Statistics '" << filename << "':\n";
    reportFile << "Total number of rows: " << lineCount << "\n";
    reportFile << "Total number of words: " << wordCount << std::endl;
    
    reportFile.close();
    
    std::cout << "\nStatistics are also saved to a file report.txt" << std::endl;
    
    return 0;
}