//insertion in heap insert the element one by one
#include <iostream>
using namespace std;
void insert(int arr[], int& n, int x) {
    arr[n] = x;
    int i = n;
    n++;
    while(i>0){
        int parent = (i - 1) / 2;
        if(arr[i] > arr[parent]) {
            swap(arr[i], arr[parent]);
            i = parent;
        } else {
            break;
    }
    }
}

int main() {
    return 0;
}