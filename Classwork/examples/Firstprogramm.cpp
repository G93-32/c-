/*This is my first C++ Program
  Author is Gurjot SINGH
*/

#include<iostream>

using namespace std;

int main() {

    cout << "Hello\nworld!!"<< endl;//The date is 17/9/24
    cout << "Intro class!!"<<"\n";
    cout << "Author\t\"Gurjot Singh\"";
    cout << "\nDBIT FT SEPT intake"<<"\n";
    //Illustrating how the various escape sequence characters work
    cout << "The next statement after this should begin on a new line\n";
    cout << "A tab space\tbetween words\n";
    cout << "\'This line will \ractivate a beep spound \'\a \n";
    // Declaring variables
    int Age = 19;
    string studentName = "Gurjot";
    string course = "BBIT";
    char ITresult = 'A';
    double height;// Declaring a variable called height
    height = 6.0;// assign it a value
    bool isregistered = true;
    char initial;
    initial= 'G';
    cout << studentName<< " is a student pursing "<< course << endl;
    cout << "He is "  << Age <<  " years old\n";
    cout << course << " is one of the courses at Strathmore Institute\n";
    cout << studentName << " completed highschool and immediately joined strathmore at "<< Age << "\n";
    cout << "He got an " << ITresult << " in his final exams\n";
    cout << initial << " Is " << height << " ft tall\n";
    return 0;
    
}