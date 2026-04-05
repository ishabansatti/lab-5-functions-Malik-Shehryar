#include <iostream>
using namespace std;

int area(int side) ;

int area(int length , int width) ;

double area(double radius) ;

int main() 
{
    cout << "Square Area (Side 3) :  " << area(3) << endl ;

    cout << "Rectangle Area (3 x 6) :  " << area(3 , 6) << endl ;

    cout << "Circle Area (Radius 4) :  " << area(4) << endl ;

    return 0;
}

int area(int side) 
{
    return side * side ;
}

int area(int length , int width) 
{
    return length * width ;
}

double area(double radius) 
{
    return 3.14159 * radius * radius ;
}