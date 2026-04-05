#include <iostream>
using namespace std;
bool isPrime(int x) {
    if (x<=0) {
        return false;
    }
    for (int i=2;i<x;i++) {
        if (x%i==0) {
            return false;
        }
        else {
            return true;
        }
    }
}
    int main() {
        int x;
        cout<<"Enter a number to check prime:";
        cin>>x;
        cout<<"Result :"<<(isPrime(x)?"True":"Fale");
    }
