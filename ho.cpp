//Implement a program using smart pointers (unique_ptr, shared_ptr) to manage dynamic memory safely and avoid memory leaks.
#include <iostream>
#include <memory>
using namespace std;

class Student {
public:
    string name;

    Student(string n) {
        name = n;
        cout << "Student created: " << name << endl;
    }

    ~Student() {
        cout << "Student destroyed: " << name << endl;
    }

    void display() {
        cout << "Student Name: " << name << endl;
    }
};

int main() {

   
    unique_ptr<Student> student1 = make_unique<Student>("Ronak");

    student1->display();

  
    shared_ptr<Student> student2 = make_shared<Student>("Rahul");

    {
        shared_ptr<Student> student3 = student2;

        cout << "Shared pointer count: " << student2.use_count() << endl;

        student3->display();
    }

    cout << "Shared pointer count after block: "
         << student2.use_count() << endl;

    return 0;
}