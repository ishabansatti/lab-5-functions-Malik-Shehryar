#include <iostream>
using namespace std;

int main() 
{
    int counter = 0 ;

    auto incrmnt = [&counter]() 
    {
        counter++ ;
    } ;

    incrmnt() ;
    cout << "Counter (Call 1):  " << counter << endl;

    incrmnt();
    cout << "Counter (Call 2):  " << counter << endl;

    incrmnt();
    cout << "Counter (Call 3):  " << counter << endl;

    return 0;
}