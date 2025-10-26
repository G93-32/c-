#include <iostream>

using namespace std;

int main(){
  int ourarray[6];
  cout <<"Enter 6 elements for our array" << endl;
  for(int j=0; j<6; j++){
    cin >> ourarray[j];
    cout << "Element " << j << " is " << ourarray[j] << endl;
  }

  return 0;
}