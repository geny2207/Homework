#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <algorithm>
#include <random>
#include <chrono>

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_3_3" << std::endl;
}
int main() {
    printStudentInfo(); 
    std::ifstream inputFile("books.txt");
    if (!inputFile.is_open()) {
        std::cerr << "Error: The file could not be opened books.txt" << std::endl;
        return 1;
    }

    std::vector<std::string> authors;
    std::vector<std::string> titles;
    std::vector<std::string> years;
    
    std::string author, title, year;

    
    while (true) {
        
        if (!std::getline(inputFile, author)) break;
        if (author.empty()) continue; 
        
       
        if (!std::getline(inputFile, title)) break;
        
        
        if (!std::getline(inputFile, year)) break;
        
        
        authors.push_back(author);
        titles.push_back(title);
        years.push_back(year);
        
       
        std::string emptyLine;
        std::getline(inputFile, emptyLine);
    }
    
    inputFile.close();

   
    auto seed = std::chrono::system_clock::now().time_since_epoch().count();
    
    std::shuffle(authors.begin(), authors.end(), std::default_random_engine(seed));
    std::shuffle(titles.begin(), titles.end(), std::default_random_engine(seed + 1));
    std::shuffle(years.begin(), years.end(), std::default_random_engine(seed + 2));

   
    std::ofstream outputFile("incorrect_books.txt");
    if (!outputFile.is_open()) {
        std::cerr << "Error: Failed to create file incorrect_books.txt" << std::endl;
        return 1;
    }

    
    size_t count = authors.size(); 
    for (size_t i = 0; i < count; ++i) {
        outputFile << authors[i] << "\n"
                   << titles[i] << "\n"
                   << years[i];
        
        if (i != count - 1) {
            outputFile << "\n\n";
        }
    }
    
    outputFile.close();
    
    std::cout << "Created " << count << " new random combinations of authors, titles, and years." << std::endl;
    std::cout << "The result is recorded in a file incorrect_books.txt" << std::endl;
    
    return 0;
}