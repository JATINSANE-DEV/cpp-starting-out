#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double mealCharge = 88.67;
    double taxamount =  mealCharge*0.0675;
    double revisedCharge = mealCharge+taxamount;
    double tip = 0.20;
    double tipAmount = revisedCharge*tip;
    double finalCharge = revisedCharge+tipAmount;

    cout<<fixed<<setprecision(2)<<endl;
    cout<<"Meal Cost  : $"<<mealCharge<<endl;
    cout<<"Tax Amount : $"<<taxamount<<endl;
    cout<<"Tip Amount : $"<<tipAmount<<endl;
    cout<<"Total Bill : $"<<finalCharge<<endl;
    return 0;
}