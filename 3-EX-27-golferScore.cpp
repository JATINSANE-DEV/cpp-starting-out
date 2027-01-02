/*pseudocode:
1) Ask for Golfer's score for the 1st game
2) Ask for Golfer's score for the 2nd game
3) Ask for Golfer's score for the 3rd game
4) calculate average by adding scores of game 1, 2 and 3 then divide the sum by 3
5) Display the average */

#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
    double game1sc, game2sc, game3sc;
    cout<<"Enter the Golfer's score for the 1st game of golf : ";
    cin>>game1sc;
    cout<<"Enter the Golfer's score for the 2nd game of golf : ";
    cin>>game2sc;
    cout<<"Enter the Golfer's score for the 3rd game of golf : ";
    cin>>game3sc;

    double average = (game1sc+game2sc+game3sc)/3;
    cout<<fixed<<setprecision(2);
    cout<<"Average of the Three Scores : "<<average<<endl;
    return 0;
}