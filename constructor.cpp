//wap ac++ program to demonstrate contructor overloading by creating 3 construtors first one is default constructor second one is parameterized constructor and third one is parameterized constructor with 2 constructor overloading
#include <iostream>
using namespace std;

class Student {
private:
    string name;
    int age;
public:
    // Default constructor
    Student() {
        name = "Unknown";
        age = 0;
    }

    // Parameterized constructor
    Student(string n, int a) {
        name = n;
        age = a;
    }

    // Parameterized constructor with 2 parameters
    Student(string n) {
        name = n;
        age = 0;
    }

    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};
int main() {
    // Creating objects using different constructors
    Student student1; // Default constructor
    Student student2("Alice", 20); // Parameterized constructor
    Student student3("Bob"); // Parameterized constructor with 2 parameters
    student1.display();
    student2.display();
    student3.display();

    return 0;
}