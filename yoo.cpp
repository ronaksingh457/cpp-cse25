//wap c++ to create a linked list for employee by using self referential
#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string name;
    int id;
    Employee* next;
};
int main() {
    Employee* head = nullptr;
    Employee* tail = nullptr;

    
    for (int i = 0; i < 3; ++i) {
        Employee* newEmployee = new Employee();
        cout << "Enter name for employee " << (i + 1) << ": ";
        cin >> newEmployee->name;
        cout << "Enter ID for employee " << (i + 1) << ": ";
        cin >> newEmployee->id;
        newEmployee->next = nullptr;

        if (head == nullptr) {
            head = newEmployee;
            tail = newEmployee;
        } else {
            tail->next = newEmployee;
            tail = newEmployee;
        }
    }
    cout << "\nEmployee List:\n";
    Employee* current = head;
    while (current != nullptr) {
        cout << "Name: " << current->name << ", ID: " << current->id << endl;
        current = current->next;
    }
    current = head;
    while (current != nullptr) {
        Employee* temp = current;
        current = current->next;
        delete temp;
    }

    return 0;
}
