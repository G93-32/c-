#include<iostream>

using namespace std;

int main(){
    int hiddenNum =7;
    int name;
    cout <<"Guess a number ";
    int guessedNum;
    cin >> guessedNum;
    while (guessedNum != hiddenNum){

         cout << "Wrong guess, try again ";
         cin>> guessedNum;
         }
         cout << "You guessed it! The number was "<< hiddenNum << endl;

     return 0;
     }
