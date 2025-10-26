#include<iostream>

using namespace std;

//function to add two numbers
 int addTwoNumbers (){//function without paramenters (nothing added in the brackets)
 int num1 = 3;
 int num2 = 5;
 return num1 + num2;
 }
 //FUNCTION WITH PARAMETERS
 int Findsum(int num1, int num2){
  return num1 + num2;
 }

 int main(){// calling a function
  int result = addTwoNumbers();
  cout << addTwoNumbers() << endl;
  //call a function with parameters
  cout<< Findsum(50, 67);
 }
