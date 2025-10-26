#include<iostream>

using namespace std;

int main(){
    int hiddenNum =7;
   // cout <<"Guess a number ";
    int guessedNum;
   // cin >> guessedNum;
    do
    {
    cout << "Enter a number between 1 and 10 ";
    cin>> guessedNum;
    } while (guessedNum != hiddenNum);
    cout << "Winner";

    return 0;
}
