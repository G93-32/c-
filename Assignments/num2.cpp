#include <iostream>
using namespace std;

int main() {
    int X; // Number of workers
    const int baseWorkers = 7;
    const int baseTime = 2; // hours for 7 workers
    cout << "Enter the number of workers: ";
    cin >> X;
    double timeTaken = (baseWorkers * baseTime) / static_cast<double>(X);
    //Static_cast is used to Perform Floating-Point Calculations and Avoid Integer Division
    cout << "Time taken by " << X << " workers: " << timeTaken << " hours" << endl;
    return 0;
}

