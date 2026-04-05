#include<iostream>
using namespace std;
int accumulate(int v)
{
    static int total;
    total +=v;
    return total;
}
int main()
{
    cout<<"Adding 10 to static "<<accumulate(10)<<endl;
    cout<<"Adding 10 to static "<<accumulate(25)<<endl;
    cout<<"Adding 10 to static"<<accumulate(5)<<endl;

}