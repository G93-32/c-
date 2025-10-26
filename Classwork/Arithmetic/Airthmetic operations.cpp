#include<iostream>

using namespace std;

int main(){
    //arithmetic operations
   int num1, num2, sum, difference, product, remainder, quotient;
   //num1= 10;
   //num2= 2;
   cout<< "enter number\n";
   cin>> num1;
   cout<< "enter number\n";
   cin>> num2;
   //addtion
   sum = num1 + num2;
   cout << "the sum is " << sum << endl;
   //subtraction
   difference = num1 - num2;
   cout << "the difference " << difference << endl;
   // multiplication
   product = num1 * num2;
   cout << "the product is " << product << endl;
   //divison
   quotient = num1 / num2;
    cout << "The quotient is " << quotient << endl;
   //remainder
   remainder = num1 % num2;
   cout << "remainder is " << remainder << endl;
   return 0;
}