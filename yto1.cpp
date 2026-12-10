//create a base class employee containing employee id and name .drive a class salary that calculate and display the employee annual salary baserd on monthly salary
#include <iostream>
using namespace std;
class employee{
    protected:
    int empid;
    string name;
    public:
    void getdata(){
        cout<<"enter employee id and name :";
        cin>>empid>>name;
    }
    
}