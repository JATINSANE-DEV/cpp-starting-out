// it just asked for the statement i made this for my practice
#include<iostream>
#include<cstdlib>
#include<ctime>
#include<cmath>
using namespace std;
int main()
{
    const double MIN_VALUE = 0;
    const double MAX_VALUE = 360;
    const double PI = 3.14159;
    double iangle1, iangle2, angle1, angle2, x, sineofangle1, cosofangle2;
    unsigned(seed) = time(0);
    srand(seed);

    iangle1 = rand()%361;
    iangle2 = rand()%361;

    angle1 = iangle1*PI/180;
    angle2 = iangle2*PI/180;

    sineofangle1 = sin(angle1);
    cosofangle2 = cos(angle2);

    x = sineofangle1+cosofangle2;


    cout<<"Angle 1 : "<<angle1<<endl
        <<"Angle 2 : "<<angle2<<endl
        <<"x : "<<x<<endl;
    return 0;

}