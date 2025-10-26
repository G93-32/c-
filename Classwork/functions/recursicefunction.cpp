#include <iostream>

using namespace std;

int sumRange(int start, int end) {
    if (start > end){
     return 0;
    }
    return start + sumRange(start + 1, end);
    }



int main() {
    int start = 0;
    int end = 5;
    int result = sumRange(start, end);
    cout << "The sum of numbers from " << start << " to " << end << " is: " << result << endl;
    return 0;

}
