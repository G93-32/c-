#include <iostream>

using namespace std;

int main() {
    float mathMarks, englishMarks, scienceMarks, average;
    cout << "Enter marks for Mathematics- ";
    cin >> mathMarks;
    cout << "Enter marks for English- ";
    cin >> englishMarks;
    cout << "Enter marks for Science- ";
    cin >> scienceMarks;
    average = (mathMarks + englishMarks + scienceMarks) / 3;
    cout << "The average mark is: " << average << endl;

    return 0;
}
