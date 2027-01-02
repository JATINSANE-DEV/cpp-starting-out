#include <iostream>
using namespace std;
int main()
{
    int age;
    double pay;
    char section;

    cout << "Write the value of age, pay and section : " << endl;
    cin >> age >> pay >> section;
    cout << "Age     : " << age << endl
         << "Pay     : " << pay << endl
         << "Section : " << section << endl;
    return 0;
}