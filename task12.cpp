#include <iostream>
#include <string>
using namespace std;

void printType(int a) ;

void printType(double a) ;

void printType(char a) ;

void printType(string a) ;

int main() 
{
    printType(26) ;
    printType(23.02) ;
    printType('S') ;
    printType(string("Shehryar")) ;

    return 0;
}

void printType(int a) 
{ 
    cout << "Integer: "  << a << endl ; 
}

void printType(double a) 
{ 
    cout << "Double: " << a << endl ;
}

void printType(char a) 
{ 
    cout << "Character: "  << a << endl ; 
}

void printType(string a) 
{ 
    cout << "String: "  << a << endl ; 
}
