#include <iostream>
using namespace std;

int multiply(const int a , const int b) ;

int main()
{
    int x = 3 ;
    int y = 4 ;

    cout << "Product Is: " << multiply(x , y) << endl ;

    return 0;
}

int multiply(const int a , const int b) 
{
    return a * b ;
}