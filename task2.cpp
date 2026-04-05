#include <iostream>
using namespace std;

void swap (int &a , int &b) ;

int main()
{
    int x = 10 ;
    int y = 15 ;

    cout << "Values Before Swapping: " << endl ;
    cout << "x = " << x << endl ;
    cout << "y = " << y << endl ;

    swap(x , y) ;

    cout << "Values After Swapping: " << endl ;
    cout << "x = " << x << endl ;
    cout << "y = " << y << endl ;

    return 0 ;
}

void swap (int &a , int &b)
{
    int temp;
    temp = a ;
    a = b ;
    b = temp ;
}