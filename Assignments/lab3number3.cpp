#include <iostream>

using namespace std;


void login() {// Function for handle the login process
    string correctUsername = "Gurjot";
    string correctPassword = "jpg123";
    string username, password;

    while (true) {
        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        if (username == correctUsername && password == correctPassword) {
            cout << "Login successful" << endl;
            break; // Exit the loop once correct username is entered
        } else {
            cout << "Wrong username or password, try again!" << endl;
        }
    }
}

int main() {//calling the fucntion
    cout << "Welcome" << endl;
    login(); // Call the login function
    return 0;
}
