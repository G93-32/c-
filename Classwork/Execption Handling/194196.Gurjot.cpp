#include<iostream>
//Gurjot Singh Sembi(Group A)
using namespace std;

int FindAverage (int num[5]){
  int sum;
  for (int i = 0; i < 5; i++){
  sum = sum + num[i];
  }
  return sum / 5;
}
int main(){
 int example[5] = {50,35,67,88,10};
  cout << "The Average is "<< FindAverage(example);
}
