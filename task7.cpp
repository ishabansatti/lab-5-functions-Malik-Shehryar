#include <iostream>
using namespace std;

int genID(int n);

int main() 
{
    for (int i = 0 ; i < 5 ; i++) 
    {
        cout << "Generated ID: " << genID(i) << endl ;
    }

    return 0;
}

int genID(int n) 
{
    static int id = 1001 ;
    return id++ ;
}