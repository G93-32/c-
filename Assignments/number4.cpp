#include <iostream>
using namespace std;

int main() {
  float celsius , fahrenheit;
  cout << "Enter temperature in Celsius: ";
  cin >> celsius;
  // Converting Celsius to Fahrenheit using the formula F = (9/5) * C + 32 
  fahrenheit = (9.0/5.0) * celsius + 32;// It uses floating-point numbers (9.0/5.0) to ensure accurate calculation.
  cout << "Equivalent temperature in Fahrenheit: " << fahrenheit << endl;

    return 0;
}
