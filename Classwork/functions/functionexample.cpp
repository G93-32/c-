#include<iostream>

using namespace std;

string fullname(string fname, string lname){
  return fname + " " + lname;

}
int main(){
  string fname;
  cin >> fname;
  string lname;
  cin >> lname;
  cout << fullname(fname, lname) << endl;
  cout << fullname(fname, lname) << endl;

  return 0;
}