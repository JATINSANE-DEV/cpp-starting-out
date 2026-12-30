#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    int ssT = 4;
    int csT = 2;
    int tsT = ssT+csT;
    cout<<"State Sales Tax  : "<<ssT<<"%"<<endl;
    cout<<"County Sales Tax : "<<csT<<"%"<<endl;
    cout<<"Total Sales Tax : "<<tsT<<"%"<<endl;

    double statesalesTax = 0.04;
    double countysalesTax = 0.02;
    double totaltax = statesalesTax+countysalesTax;

    double purchaseOf = 95.00;
    double totaltaxonPurchase = purchaseOf*totaltax;
    cout<<fixed<<setprecision(2)<<"Total Sales Tax on $95 purchase : $"<<totaltaxonPurchase<<endl;
    return 0;
}