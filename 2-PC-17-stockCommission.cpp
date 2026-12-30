#include<iostream>
using namespace std;
int main()
{
    double sharesBought = 750;
    const double PRICE_PER_SHARE = 35;
    double priceofstock = PRICE_PER_SHARE*sharesBought;
    double commission = 0.02;
    double commissionAmount = priceofstock*commission;
    double amountPaid = priceofstock+commissionAmount;

    cout<<"The amount paid for the stock alone : $"<<priceofstock<<endl;
    cout<<"The amount of the commission        : $"<<commissionAmount<<endl;
    cout<<"The total amount paid               : $"<<amountPaid<<endl;
    return 0;

}