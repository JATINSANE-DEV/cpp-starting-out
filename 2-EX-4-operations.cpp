#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double a = 5;
    double b = a+2;
    cout<<"a = "<<a<< ", b = "<<b<<endl;
    a = b*4;
    cout<<"a = "<<a<< ", b = "<<b<<endl;
    b = a/3.14;
    cout<<"a = "<<fixed<<setprecision(2)<<a<< ", b = "<<b<<endl;
    a = b-8;
    cout<<"a = "<<a<< ", b = "<<b<<endl;
    a = 27;
    cout<<"a = "<<a<< ", b = "<<b<<endl;

    char c = 'K';
    cout<<c<<endl;
    c = 66;
    cout<<c<<endl;

    return 0;

}