#include <iostream>
#include <string>
#include <cmath>

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_4_3" << std::endl;
}

struct Square {
    std::string name;
    double side;
    
    double perimeter() const {
        return 4 * side;
    }
    
    double area() const {
        return side * side;
    }
    
    double angles() const {
        return 90; 
    }
    
    void display() const {
        std::cout << "Figure: " << name << std::endl;
        std::cout << "Side: " << side << std::endl;
        std::cout << "Perimeter: " << perimeter() << std::endl;
        std::cout << "Square: " << area() << std::endl;
        std::cout << "Corner: " << angles() << "° (4 corners of 90°)" << std::endl;
        std::cout << "----------------------------------------" << std::endl;
    }
};

struct Rectangle {
    std::string name;
    double length;
    double width;
    
    double perimeter() const {
        return 2 * (length + width);
    }
    
    double area() const {
        return length * width;
    }
    
    double angles() const {
        return 90; 
    }
    
    void display() const {
        std::cout << "Figure: " << name << std::endl;
        std::cout << "Length: " << length << std::endl;
        std::cout << "Width: " << width << std::endl;
        std::cout << "Perimeter: " << perimeter() << std::endl;
        std::cout << "Square: " << area() << std::endl;
        std::cout << "Corner: " << angles() << "° (4 corners of 90°)" << std::endl;
        std::cout << "----------------------------------------" << std::endl;
    }
};

struct RightTriangle {
    std::string name;
    double base;     
    double height;   
    
    double hypotenuse() const {
        return std::sqrt(base * base + height * height);
    }
    
    double perimeter() const {
        return base + height + hypotenuse();
    }
    
    double area() const {
        return (base * height) / 2.0;
    }
    
    double angles() const {
        return 180.0; 
    }
    
    void getAngles(double& angle1, double& angle2, double& angle3) const {
        angle1 = std::atan(height / base) * (180.0 / 3.14159265358979323846);  
        angle2 = 90.0 - angle1;  
        angle3 = 90.0;  
    }
    
    void display() const {
        std::cout << "Figure: " << name << std::endl;
        std::cout << "Base (catheter): " << base << std::endl;
        std::cout << "Height (catheter): " << height << std::endl;
        std::cout << "Hypotenuse: " << hypotenuse() << std::endl;
        std::cout << "Perimeter: " << perimeter() << std::endl;
        std::cout << "Square: " << area() << std::endl;
        
        double angle1, angle2, angle3;
        getAngles(angle1, angle2, angle3);
        std::cout << "The corners: " << angles() << "° (the sum of the angles)" << std::endl;
        std::cout << "  Corner A (opposite the height): " << angle1 << "°" << std::endl;
        std::cout << "  Corner B (opposite the base): " << angle2 << "°" << std::endl;
        std::cout << "  Corner C (straight Corner): " << angle3 << "°" << std::endl;
        std::cout << "----------------------------------------" << std::endl;
    }
};

struct Circle {
    std::string name;
    double radius;
    
    double perimeter() const {
        return 2 * 3.14159265358979323846 * radius;
    }
    
    double area() const {
        return 3.14159265358979323846 * radius * radius;
    }
    
    double angles() const {
        return 0; 
    }
    
    void display() const {
        std::cout << "Figure: " << name << std::endl;
        std::cout << "Radius: " << radius << std::endl;
        std::cout << "Circumference (perimeter): " << perimeter() << std::endl;
        std::cout << "Square: " << area() << std::endl;
        std::cout << "Corner: " << angles() << "° (a circle has no corners)" << std::endl;
        std::cout << "----------------------------------------" << std::endl;
    }
};

struct RegularHexagon {
    std::string name;
    double side;
    
    double perimeter() const {
        return 6 * side;
    }
    
    double area() const {
        return (3 * std::sqrt(3) * side * side) / 2.0;
    }
    
    double angles() const {
        return 120; 
    }
    
    void display() const {
        std::cout << "Figure: " << name << std::endl;
        std::cout << "Side: " << side << std::endl;
        std::cout << "Perimeter: " << perimeter() << std::endl;
        std::cout << "Square: " << area() << std::endl;
        std::cout << "Corner: " << angles() << "° (6 angles of 120°)" << std::endl;
        std::cout << "----------------------------------------" << std::endl;
    }
};

int main() {
     printStudentInfo();
    
    std::cout << "DEMONSTRATION OF WORKING WITH GEOMETRIC FIGURES\n" << std::endl;
    
    Square square;
    square.name = "Square";
    square.side = 5.0;
    
    Rectangle rectangle;
    rectangle.name = "Rectangle";
    rectangle.length = 4.0;
    rectangle.width = 6.0;
    
    RightTriangle triangle;
    triangle.name = "A right-angled triangle";
    triangle.base = 3.0;
    triangle.height = 4.0;
    
    Circle circle;
    circle.name = "Circle";
    circle.radius = 7.0;
    
    RegularHexagon hexagon;
    hexagon.name = "A regular hexagon";
    hexagon.side = 3.0;
    square.display();
    rectangle.display();
    triangle.display();
    circle.display();
    hexagon.display();
    
    std::cout << "\nADDITIONAL DEMONSTRATION" << std::endl;
    
    std::cout << "\n1. Working with a square:" << std::endl;
    std::cout << "Title: " << square.name << std::endl;
    std::cout << "Side: " << square.side << std::endl;
    std::cout << "Perimeter: " << square.perimeter() << std::endl;
    std::cout << "Square: " << square.area() << std::endl;
    std::cout << "Corner: " << square.angles() << "°" << std::endl;
    
    std::cout << "\n2. Working with a rectangle:" << std::endl;
    std::cout << "Title: " << rectangle.name << std::endl;
    std::cout << "Length: " << rectangle.length << std::endl;
    std::cout << "Width: " << rectangle.width << std::endl;
    std::cout << "Perimeter: " << rectangle.perimeter() << std::endl;
    std::cout << "Square: " << rectangle.area() << std::endl;
    std::cout << "Corner: " << rectangle.angles() << "°" << std::endl;
    
    std::cout << "\n3. Working with a right-angled triangle:" << std::endl;
    std::cout << "Title: " << triangle.name << std::endl;
    std::cout << "Footing: " << triangle.base << std::endl;
    std::cout << "Height: " << triangle.height << std::endl;
    std::cout << "Hypotenuse: " << triangle.hypotenuse() << std::endl;
    std::cout << "Perimeter: " << triangle.perimeter() << std::endl;
    std::cout << "Square: " << triangle.area() << std::endl;
    
    double angle1, angle2, angle3;
    triangle.getAngles(angle1, angle2, angle3);
    std::cout << "Corner the triangle: " << angle1 << "°, " << angle2 << "°, " << angle3 << "°" << std::endl;
    std::cout << "The sum of the angles: " << triangle.angles() << "°" << std::endl;
  
    std::cout << "\n4. Working with the circle:" << std::endl;
    std::cout << "Title: " << circle.name << std::endl;
    std::cout << "Radius: " << circle.radius << std::endl;
    std::cout << "Circumference length: " << circle.perimeter() << std::endl;
    std::cout << "Square: " << circle.area() << std::endl;
    std::cout << "Corner: " << circle.angles() << "°" << std::endl;
    
    std::cout << "\n5. Working with a regular hexagon:" << std::endl;
    std::cout << "Title: " << hexagon.name << std::endl;
    std::cout << "Side: " << hexagon.side << std::endl;
    std::cout << "Perimeter: " << hexagon.perimeter() << std::endl;
    std::cout << "Square: " << hexagon.area() << std::endl;
    std::cout << "Corner: " << hexagon.angles() << "°" << std::endl;
    
    std::cout << "\nCALCULATIONS USING FIGURES" << std::endl;
    
    std::cout << "\nArea comparison:" << std::endl;
    std::cout << "Square area (" << square.side << "): " << square.area() << std::endl;
    std::cout << "The area of the circle (radius " << circle.radius << "): " << circle.area() << std::endl;
    
    if (square.area() > circle.area()) {
        std::cout << "The square has a large area." << std::endl;
    } else if (square.area() < circle.area()) {
        std::cout << "The circle has a large area." << std::endl;
    } else {
        std::cout << "The areas are equal." << std::endl;
    }
    
    std::cout << "\nThe total perimeter of all shapes: ";
    double totalPerimeter = square.perimeter() + rectangle.perimeter() + 
                            triangle.perimeter() + circle.perimeter() + 
                            hexagon.perimeter();
    std::cout << totalPerimeter << std::endl;
    
    std::cout << "The average area of all the shapes: ";
    double totalArea = square.area() + rectangle.area() + triangle.area() + 
                       circle.area() + hexagon.area();
    std::cout << totalArea / 5.0 << std::endl;
    
    return 0;
}