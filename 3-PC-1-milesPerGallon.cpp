#include<iostream>
#include<iomanip>
using namespace std;
int main ()
{
    double tankCap, milesWithFullTank;
    cout<<"Enter the number of gallons of gas the car can hold : ";
    cin>>tankCap;
    cout<<"Enter the number of miles it can be driven on a full tank : ";
    cin>>milesWithFullTank;

    cout<<fixed<<setprecision(2);
    double mileage = milesWithFullTank/tankCap;
    cout<<"The number of miles that may be driven per gallon of gas : "<<mileage<<" Miles"<<endl;
    return 0;
}