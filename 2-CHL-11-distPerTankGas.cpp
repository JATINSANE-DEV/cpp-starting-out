#include<iostream>
using namespace std;
int main()
{
    const double GAS_CONTAINED = 20;
    const double MILES_PER_GALL_TOWN = 23.5;
    double distanceTravelTown = GAS_CONTAINED*MILES_PER_GALL_TOWN;
    cout<<"Distance the car can travel on 1 tank of gas when driven in Town : "<<distanceTravelTown<<" Miles"<<endl;

    const double MILES_PER_GALL_HIGHWAY = 28.9;
    double distanceTravelHighway = GAS_CONTAINED*MILES_PER_GALL_HIGHWAY;
    cout<<"Distance the car can travel on 1 tank of gas when driven in Highway : "<<distanceTravelHighway<<" Miles"<<endl;
    return 0;
}