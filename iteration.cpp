//Develop a program to demonstrate type conversion between basic data types and user-defined classes.	
#include <iostream>
using namespace std;

class MyClass {
private:
    int value;
public:
    MyClass(int v) : value(v) {}
    operator int() {
        return value;
    }
};

int main() {
    MyClass obj(10);
    int x = obj; 
    cout << "Converted value: " << x << endl;
    return 0;
}