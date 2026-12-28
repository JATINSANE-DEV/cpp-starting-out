#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double totalSales = 8.6;
    double salesbyECSD = 0.58;
    double predGen = totalSales*salesbyECSD;
    cout<<fixed<<setprecision(2)<<"Prediction : $"<<predGen<<" million"<<endl;
    return 0;
}