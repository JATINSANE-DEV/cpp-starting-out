#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    const double TAX_RATE = 0.07;
    double priceof1 = 15.95;
    double priceof2 = 24.95;
    double priceof3 = 6.95;
    double priceof4 = 12.95;
    double priceof5 = 3.95;

    cout<<"Price of item 1 : $"<<priceof1<<endl;
    cout<<"Price of item 2 : $"<<priceof2<<endl;
    cout<<"Price of item 3 : $"<<priceof3<<endl;
    cout<<"Price of item 4 : $"<<priceof4<<endl;
    cout<<"Price of item 5 : $"<<priceof5<<endl;

    double subTotal = priceof1+priceof2+priceof3+priceof4+priceof5;
    double tax = subTotal*TAX_RATE;
    double total = subTotal+tax;

    cout<<fixed<<endl<<setprecision(2);

    cout<<"Subtotal of the Sale : $"<<subTotal<<endl;
    cout<<"Amount of Sales Tax  : $"<<tax<<endl;
    cout<<"Total                : $"<<total<<endl;
    return 0;

}