/*pseudocode:
1) ask for the amount of the sale
2) ask for the sales tax rate(in floating-point number)
3) calculate tax Amount by (saleAMount*taxRate)
4) calculate Total of the sale by (saleAmount+taxAmount)
5) display Tax Amount and Total of the Sale*/




#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double saleAmount;
    double taxRate;
    cout<<"Enter the amount of Sale : ";
    cin>>saleAmount;
    cout<<"Enter the Sales Tax Rate (in floating point number) : ";
    cin>>taxRate;

    double taxAmount = saleAmount*taxRate;
    double total = saleAmount+taxAmount;

    cout<<fixed<<setprecision(2);
    cout<<"The amount of sales tax : $"<<taxAmount<<endl
        <<"The Total Amount        : $"<<total<<endl;
    return 0;

}