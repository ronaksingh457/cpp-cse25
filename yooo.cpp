//wap to calculate area of the square ,rectangle and circle using function overloading
// #include <iostream>
// using namespace std;

// double area(double side) {
//     return side * side;
// }

// double area(double length, double width) {
//     return length * width;
// }

// double area(double radius) {
//     return 3.14159 * radius * radius;
// }

// int main() {
//     double side = 5.0;
//     double length = 10.0, width = 5.0;
//     double radius = 7.0;

//     cout << "Area of square: " << area(side) << endl;
//     cout << "Area of rectangle: " << area(length, width) << endl;
//     cout << "Area of circle: " << area(radius) << endl;

//     return 0;
// }
//wap to calculate the simple interest using function overloading.create overloaded function that accept differnet parameter combinations.
#include <iostream>
using namespace std;

double simpleInterest(double principal, double rate, double time) {
    return (principal * rate * time) / 100;
}

double simpleInterest(double principal, double rate) {
    return (principal * rate * 1) / 100; // Assuming time = 1 year
}

int main() {
    double principal = 1000.0;
    double rate = 5.0;
    double time = 2.0;

    cout << "Simple Interest (3 parameters): " << simpleInterest(principal, rate, time) << endl;
    cout << "Simple Interest (2 parameters): " << simpleInterest(principal, rate) << endl;

    return 0;
}