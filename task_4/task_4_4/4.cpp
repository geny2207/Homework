#include <iostream>
#include <cmath>

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4_4" << std::endl;
}
struct Rectangle {
    double x1, y1; 
    double x2, y2; 
    
    double getWidth() const {
        return std::abs(x2 - x1);
    }
    
    double getHeight() const {
        return std::abs(y2 - y1);
    }
    
    double calculateArea() const {
        return getWidth() * getHeight();
    }
    
    double calculatePerimeter() const {
        return 2 * (getWidth() + getHeight());
    }
    
    void move(double dx, double dy) {
        x1 += dx;
        y1 += dy;
        x2 += dx;
        y2 += dy;
    }
    
    bool isSquare() const {
        return std::abs(getWidth() - getHeight()) < 0.0001;
    }
    
    void printInfo() const {
        std::cout << "Rectangle: (" << x1 << "," << y1 << ")-(" << x2 << "," << y2 << ")\n";
        std::cout << "Width: " << getWidth() << ", Height: " << getHeight() << "\n";
        std::cout << "Square: " << calculateArea() << ", Perimeter: " << calculatePerimeter() << "\n";
        std::cout << "Square: " << (isSquare() ? "yes" : "no") << "\n" << std::endl;
    }
};

int main() 
{
 printStudentInfo();
    Rectangle rect1 = {0, 5, 4, 0};
    Rectangle rect2 = {2, 8, 6, 4};
    
    std::cout << "1. The first rectangle:\n";
    rect1.printInfo();
    
    std::cout << "2. The second rectangle (square):\n";
    rect2.printInfo();
    
    std::cout << "Demonstration of the move():\n";
    std::cout << "Before the shift: ";
    rect1.printInfo();
    
    rect1.move(3, -2);
    std::cout << "After the shift to (3, -2): ";
    rect1.printInfo();
    
    Rectangle rect3 = {1, 1, 4, 3};
    std::cout << "3. The third rectangle:\n";
    rect3.printInfo();
    
    rect3.x2 = rect3.x1 + 2;
    rect3.y2 = rect3.y1 + 2;
    std::cout << "After resizing:\n";
    rect3.printInfo();
    
    return 0;
}