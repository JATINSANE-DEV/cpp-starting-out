// pseudocode:
// 1) Ask for customer's maximum amount of credit
// 2) Ask for customer's amount of credit they used
// 3) find the available credit by (maxcredit-creditUsed)
// 4) display the available credit

#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double maxCredit, creditUsed;
    cout<<"Enter the Maximum amount of credit : $";
    cin>>maxCredit;
    cout<<"Enter the amount of Credit used    : $";
    cin>>creditUsed;

    cout<<fixed<<setprecision(2);

    double availableCredit = maxCredit-creditUsed;
    cout<<"The Available Credit is : $"<<availableCredit<<endl;
    return 0;
}