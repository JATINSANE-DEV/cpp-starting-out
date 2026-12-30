#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<fixed<<setprecision(2);
    const double LAND_IN_SQFT = 391876;
    const double ONE_ACRE_IN_SQFT = 43560;
    double numberofAcres = LAND_IN_SQFT/ONE_ACRE_IN_SQFT;

    cout<<"The number of acres in a tract of land with 391,876 square feet : "<<numberofAcres<<" Acres"<<endl;
    return 0;
}