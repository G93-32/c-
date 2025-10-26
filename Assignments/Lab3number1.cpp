#include<iostream>

using namespace std;

int main(){
  const int BaseSalary = 10000;//monthly salary for 160 hours
  const int recommendedHours = 160;//Working hours
  double Finalsalary; // to store the final calculated salary
  int Hoursworked;
  cout << "Enter the number of hours worked- ";
  cin >> Hoursworked;
   switch (Hoursworked > recommendedHours)
   {
   case 1 : //more than 160 hours
    Finalsalary = BaseSalary +(0.10*BaseSalary);
    break;
   case 0:
      switch (Hoursworked < recommendedHours){
        case 1://less than 160 hours
        Finalsalary = BaseSalary - (0.10*BaseSalary);
        break;
        case 0://equal to 160 hours
        Finalsalary = BaseSalary ;
        break;
      }
      break;
   }
   cout << "Salary is- " << Finalsalary << endl;
  return 0;
}
