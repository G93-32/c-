#include<iostream>

using namespace std;


void helloworld(){
    cout<<"Hello World!!!!!!!!"<<endl;
  }
  //with parameters
void hellouser(string fullname){
  cout<<"Hello "<<fullname<<endl;
}//declare the function
void welcome();

int main (){
  // call a function
  helloworld();
  helloworld();
   // call a function with parameters
   hellouser("Gurjot Singh");
   hellouser("Malkit Kaur");
   welcome();
  return 0;
}
void welcome(){
  cout << "welcome everyone";
}
