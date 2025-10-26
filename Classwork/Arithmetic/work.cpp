#include <iostream>
#include <iomanip>  // Required for setw
using namespace std;

int main() {
    // Display table headers with formatting
    cout << left << setw(10) << "Name" << setw(5) << "Age" << setw(10) << "City" << endl;
    cout << left << setw(0) << "John James" << setw(5) << 16 << setw(10) << "Nakuru" << endl;
    cout << left << setw(10) << "Jane June" << setw(5) << 14 << setw(10) << "Nairobi" << endl;

    return 0;
}

