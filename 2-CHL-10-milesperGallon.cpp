#include<iostream>
using namespace std;
int main()
{
    const double HOLD_CAP = 15;
    const double DIST_BEF_REF = 375;
    double milesPerGallon = DIST_BEF_REF/HOLD_CAP;

    cout<<"Number of Miles per Gallon : "<<milesPerGallon<<" Miles per Gallon"<<endl;
    return 0;
}