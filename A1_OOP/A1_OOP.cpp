#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int rollNumber;
    string course;
    int age;

public:
    Student(string n, int r, string c, int a) {
        name = n;
        rollNumber = r;
        course = c;
        age = a;
    }

    void displayDetails() {
        cout << "Student Details\n";
        cout << "Name: " << name << endl;
        cout << "Roll Number: " << rollNumber << endl;
        cout << "Course: " << course << endl;
        cout << "Age: " << age << endl;
    }
};

int main() {
    Student student1("Aryan More", 57, "Computer Science", 19);

    student1.displayDetails();

    return 0;
}
