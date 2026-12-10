//constructor overloading 
//wap a c++ program cal simple interest usoing function overoading.create a overloaded function to calculate interest using different combination of parameter 
#include <iostream>
using namespace std;
class Interest {
public:
    // Function to calculate simple interest with principal, rate, and time
    double calculateInterest(double principal, double rate, double time) {
        return (principal * rate * time) / 100;
    }

    // Overloaded function to calculate simple interest with principal and rate (time is assumed to be 1 year)
    double calculateInterest(double principal, double rate) {
        return (principal * rate * 1) / 100;
    }

    // Overloaded function to calculate simple interest with principal only (rate is assumed to be 5% and time is assumed to be 1 year)
    double calculateInterest(double principal) {
        return (principal * 5 * 1) / 100;
    }
};
int main() {
    Interest interestCalculator;

    double principal1 = 1000.0, rate1 = 5.0, time1 = 2.0;
    double interest1 = interestCalculator.calculateInterest(principal1, rate1, time1);
    cout << "Simple Interest (Principal: " << principal1 << ", Rate: " << rate1 << "%, Time: " << time1 << " years): " << interest1 << endl;

    double principal2 = 2000.0, rate2 = 4.5;
    double interest2 = interestCalculator.calculateInterest(principal2, rate2);
    cout << "Simple Interest (Principal: " << principal2 << ", Rate: " << rate2 << "%, Time: 1 year): " << interest2 << endl;

    double principal3 = 1500.0;
    double interest3 = interestCalculator.calculateInterest(principal3);
    cout << "Simple Interest (Principal: " << principal3 << ", Rate: 5%, Time: 1 year): " << interest3 << endl;

    return 0;
}