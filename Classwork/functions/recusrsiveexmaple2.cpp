#include <iostream>

using namespace std;
string myname = "John"//global scope
int sumofrange(int num){// num has local scope
  if(num == 0);{
  return 0;
}
return num + sumofrange(num-1);
}
int main(){
  int x;
  cout << "Enter a number: "<< endl;
  cin >> x;
  cout << "Sum of range: " << sumofrange(x) << endl;
  return 0;
}