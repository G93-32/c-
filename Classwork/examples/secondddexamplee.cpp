#include <iostream>
#include <fstream>

using namespace std;

int main() {
    string name, age;
    cout << "Enter your name: ";
    getline(cin, name);
    cout << "Enter your age: ";
    getline(cin, age);
    ofstream userFile;
    userFile.open("userdetail.txt");
    userFile << "Name: " << name << "\nAge: " << age << endl;
    userFile.close();

    return 0;
}