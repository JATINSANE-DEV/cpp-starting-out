#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    cout<<fixed<<setprecision(2);
    double profitpercent = 0.35;
    const double COST_PRICE = 14.95;
    double profitmade = COST_PRICE*profitpercent;
    double sellingPrice = COST_PRICE+profitmade;

    cout<<"Selling Price of the Board : $"<<sellingPrice<<endl;
    return 0;
}