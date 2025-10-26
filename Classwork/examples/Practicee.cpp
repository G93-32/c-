/*This is my first C++ Program
  Author is Gurjot SINGH
*/

#include<iostream>

using namespace std;

int main() {
 bool inRepeatClass = false;
 int Age = 15;
 string NAME = "Ethan";
 string Unit = "DBIT1102";
 double Average = 103.008;
 double PerivousAverage = 106.5652889456;
 //Age = 66;// If age is changed later on it will also change in the results
 cout << NAME << " is a " << Unit <<" student\n"; 
 cout << NAME << " had a average of " << Average << " in his final exam\n";
 cout << NAME << " had a perious average of  "<< PerivousAverage <<" in the C.A.TS\n";
 cout << NAME << " how many units did he repeat- " << inRepeatClass << "\n";
 cout << NAME << " he is " << Age << " years old\n";
 
    return 0;
    
}