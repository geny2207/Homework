#include <iostream>
#include <map>
#include <string>

using namespace std;

void printStudentInfo() {
    std::cout << "Student: Sidelnikov Evgeny Denisovich" << std::endl;
    std::cout << "Group: M1O-134BV-25" << std::endl;
    std::cout << "Task: task_2_2" << std::endl;
}

void addStudent(map<string, bool>& students, const string& name, bool hasLicense) {
    students[name] = hasLicense;
    cout << "Added: " << name << " -> " << (hasLicense ? "Has license" : "No license") << endl;
}

void removeStudent(map<string, bool>& students, const string& name) {
    auto it = students.find(name);
    if (it != students.end()) {
        students.erase(it);
        cout << "Removed: " << name << endl;
    }
    else {
        cout << "Student " << name << " not found!" << endl;
    }
}

void printMap(const map<string, bool>& students) {
    cout << "Current students with driver licenses:" << endl;
    for (const auto& student : students) {
        cout << student.first << " -> " << (student.second ? "Yes" : "No") << endl;
    }
    cout << "------------------------" << endl;
}

int main() {
    printStudentInfo();

    map<string, bool> students;

    cout << "Demonstrating add function:" << endl;
    addStudent(students, "Ronaldo", true);
    addStudent(students, "Pogosiyan", false);
    addStudent(students, "Andreev", true);
    addStudent(students, "Lukoshenko", false);

    printMap(students);

    cout << "Demonstrating remove function:" << endl;
    removeStudent(students, "Maga");
    removeStudent(students, "Parovar");

    printMap(students);

    cout << "Adding more students:" << endl;
    addStudent(students, "Lyahov", true);
    addStudent(students, "Boyarencev", false);

    printMap(students);

    return 0;

}