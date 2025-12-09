#include <iostream>
#include <vector>
#include <string>


void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4_1" << std::endl;
}


struct Book {
    std::string title;
    std::string author;
    int year;
    int pages;

    
    void display() const {
        std::cout << "Title: " << title << std::endl;
        std::cout << "Author: " << author << std::endl;
        std::cout << "Year of publication: " << year << std::endl;
        std::cout << "Number of pages: " << pages << std::endl;
        std::cout << std::endl;
    }

    
    bool isModern() const {
        return year > 2000;
    }
};

int main() {
    
     printStudentInfo();
    
    
    std::vector<Book> books = {
        {"War and Peace", "Leo Tolstoy", 1869, 1225},
        {"1984", "George Orwell", 1949, 328},
        {"The Master and Margarita", "Mikhail Bulgakov", 1967, 480},
        {"Harry Potter and the Philosopher's Stone", "Joanne Rowling", 1997, 320},
        {"The Da Vinci Code", "Dan Brown", 2003, 454}
    };

    std::cout << "Library catalog" << std::endl;
    for (size_t i = 0; i < books.size(); ++i) {
        std::cout << "Book #" << i + 1 << ":" << std::endl;
        books[i].display();
        
        if (books[i].isModern()) {
            std::cout << "This book was published after 2000 (modern)." << std::endl;
        } else {
            std::cout << "This book was published before 2000 (it is not modern)." << std::endl;
        }
        std::cout << "------------------------" << std::endl;
    }

    
    std::cout << "\nAdditional verification" << std::endl;
    
    Book newBook;
    newBook.title = "A new book";
    newBook.author = "New author";
    newBook.year = 2022;
    newBook.pages = 300;
    
    std::cout << "A new book has been created:" << std::endl;
    newBook.display();
    std::cout << "Checking for modernity: " << (newBook.isModern() ? "yes" : "no") << std::endl;

    return 0;
}