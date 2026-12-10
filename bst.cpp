//wap to overload uniary operator using member fn to chnage sign of a data memeber.
#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) : value(v) {}

   
    Number operator-() {
        return Number(-value);
    }fw

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number n(10);
    n.display();

    Number neg_n = -n;  
    neg_n.display();

    return 0;
}