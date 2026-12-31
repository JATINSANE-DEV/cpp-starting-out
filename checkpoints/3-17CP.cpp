// CheckPoint 3.17

#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double number1 = 34.789;
    double number2 = 7.0;
    double number3 = 5.789e+12;
    int number4 = 67;

    cout<<fixed<<setprecision(2)<<setw(9)<<number1<<endl;
    cout<<fixed<<setprecision(3)<<setw(5)<<number2<<endl;
    cout<<fixed<<number3<<endl;
    cout<<setw(7)<<left<<number4<<endl;
}
