#include <iostream>

using namespace std;

int main() {
    const int WORKERS_FOR_2_HOURS = 7;  // 7 workers take 2 hours
    const double TIME_FOR_7_WORKERS = 2.0;  // Time taken by 7 workers
    int numberOfWorkers;
    double timeForWorkers;
    cout << "How many workers? ";
    cin >> numberOfWorkers;
    if (numberOfWorkers > 0) {
    timeForWorkers = TIME_FOR_7_WORKERS * (WORKERS_FOR_2_HOURS / static_cast<double>(numberOfWorkers));
    //Static_cast is used to Perform Floating-Point Calculations and Avoid Integer Division
    cout << "Time taken to complete the work by " << numberOfWorkers << " workers is " 
    << timeForWorkers << " hours." << endl;
    } else {
    cout << "Please enter a valid number of workers (greater than 0)." << endl;
    }
    return 0;
}