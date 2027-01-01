#include<iostream>
#include<iomanip>
#include<string>
using namespace std;
int main()
{
    string person = "Wolfgang Smith";
    cout<<setw(20);
    cout<<right;
    cout<<person<<endl;
    cout<<left;
    cout<<person<<endl;
    return 0;
}