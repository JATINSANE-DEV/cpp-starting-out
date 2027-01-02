#include <iostream>
#include <string>
using namespace std;
int main()
{
    string description;
    cout << "Enter a String with  multiple words separated by blanks : ";

    getline(cin, description);
    cout << "You Entered : " << description << endl;
    return 0;
}