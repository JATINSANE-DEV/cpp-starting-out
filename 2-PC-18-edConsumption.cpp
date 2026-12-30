#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<fixed<<setprecision(0);
    const double CUSTOMERS_SURVEYED = 16500;
    double custPercent = 0.15;
    double preferredCdDrinkersPercent = 0.58;
    
    double perWeekCustomers = CUSTOMERS_SURVEYED*custPercent;
    double PREDERED_DRINKERS_CF = perWeekCustomers*preferredCdDrinkersPercent;

    cout<<"The approximate number of customers in the survey who purchase one or more energy drinks per week : "<<perWeekCustomers<<endl;
    cout<<"The approximate number of customers in the survey who prefer citrus-flavored energy drinks        : "<<PREDERED_DRINKERS_CF<<endl;
    return 0;

}