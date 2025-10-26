#include<iostream>

using namespace std;

int findProduct (int num1, int mum2, int num3){
  return num1 * mum2 * num3;
}
int main(){
  int num1, mum2, num3;
  cin >> num1;
  cin >> mum2;
  cin >> num3;
  cout << findProduct(num1, mum2, num3);
}