#include <iostream>
using namespace std;

void square(int n);

int main()
{
    int a = 7 ;
    square(a) ;

    return 0 ;
}

void square(int n) 
{
    n = n * n ;
    cout << "Square Of 7: " << n << endl ;
}