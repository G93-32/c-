#include<iostream>


using namespace std;

int main (){
   int age;
   //string Firstname;
   string Fullname;
   cout << "How old are you?\n";
   cin >> age;
   cout << "You are " << age << " years old\n";
   cout << "What is your full name?\n";
   //cin>> Firstname;
   cin.ignore();
   getline(cin, Fullname);
   cout << Fullname << " is " << age <<" years old!/n";

   return 0;
}
