#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    float marks;

public:
    void input()
    {
        cout << "Enter Roll Number: ";
        cin >> rollNo;

        cout << "Enter Marks: ";
        cin >> marks;
    }

    void display()
    {
        cout << "Roll Number: " << rollNo << endl;
        cout << "Marks: " << marks << endl;
    }
};

int main()
{
    int n;

    cout << "Enter number of students: ";
    cin >> n;

    // Dynamically create an array of objects
    Student *ptr = new Student[n];

    // Access objects using pointer
    for (int i = 0; i < n; i++)
    {
        cout << "\nEnter details of Student " << i + 1 << ":\n";
        (ptr + i)->input();
    }

    cout << "\n--- Student Details ---\n";

    // Display objects using pointer
    for (int i = 0; i < n; i++)
    {
        cout << "\nStudent " << i + 1 << ":\n";
        (ptr + i)->display();
    }

    // Release dynamically allocated memory
    delete[] ptr;

    return 0;
}