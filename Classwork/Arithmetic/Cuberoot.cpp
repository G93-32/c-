#include<iostream>
#include <cmath>

using namespace std;

int main(){
    double X = -1000.0, result;
    result = cbrt(X);
    cout << "Cube root of " << X << " is " << result << endl ;
    
    // square root
    double Y , answer;
    cout << "Enter your number: ";
    cin >> Y;
    answer = sqrt(Y);
    cout << "Square root of " << Y << " is " << answer << endl ;
    return 0;
}