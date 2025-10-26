#include<iostream>
#include<iomanip>

using namespace std;

int main(){
  double X , Y, Sum;
  X = 45.2345671234568;
  Y = 23.3268933757884;
  Sum = X + Y;
  cout <<setfill('G') <<setw(16) << fixed << set Sum ; // fixed specifies the number of dp's tht u want to use


  return 0;
}