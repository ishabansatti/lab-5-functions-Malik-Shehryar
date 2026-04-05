#include <iostream>
using namespace std;

int main() 
{
    int x = 4 ;
    int y = 10 ;


    auto calculate = [=] () 
    {
        cout << "Sum: " << x + y << endl ;
        cout << "Product: " << x * y << endl ;
    } ;

    calculate();

    return 0;
}