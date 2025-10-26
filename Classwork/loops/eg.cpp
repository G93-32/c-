#include<iostream>

using namespace std;

int main(){
  int hiddenNumber = 7;
  int guessedNumber = 0;
  int n;
  for (n =0; n<6; n++)
  {
    cout << "Guess a number- ";
    cin >> guessedNumber;
    if (guessedNumber!=hiddenNumber){
      continue;
    }
    else{
      cout << "Winner"<< endl;
      break;
    }
  }
  if (guessedNumber!= hiddenNumber)
  {
    cout << "Trial Failed";

  }
  return 0;
  /*
  */

}
