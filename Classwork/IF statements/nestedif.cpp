#include<iostream>

using namespace std;

 int main(){
    int english, Maths;
    cout << "Enter your English marks and maths; ";
    cin >> english;
    cin >> Maths;
    if (english >= 50){
        if (Maths >= 50){
            cout << "You have passed";
            } else{
                cout << "You have failed ";
            }
        }else {
            cout << "You have failed";
        }
        return 0;
    }
