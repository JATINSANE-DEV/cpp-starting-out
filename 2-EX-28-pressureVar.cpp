#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double force = 172.5;
    double area = 27.5;
    double pressure = force/area;
    cout<<fixed<<setprecision(2)<<"Pressure : "<<pressure<<endl;
    return 0;
}