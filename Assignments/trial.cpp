#include <iostream>

using namespace std;

int main() {

    const char RightUsername = "Gurjot";
    const char correctPassword = "123456789";
    char username;
    char password;

    while (true) {
        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        // Check if the entered username and password are correct
        if (username == RightUsername && password == correctPassword) {
            // Simple comparison (this is not a full comparison, just for demonstration)
            bool usernameMatch = true;
            bool passwordMatch = true;

            // Check username
            for (int i = 0; i < 50; i++) {
                if (username[i] != RightUsername[i]) {
                    usernameMatch = false;
                    break;
                }
            }

            // Check password
            for (int i = 0; i < 50; i++) {
                if (password[i] != correctPassword[i]) {
                    passwordMatch = false;
                    break;
                }
            }

            // If both username and password match
            if (usernameMatch && passwordMatch) {
                cout << "Login successful! Welcome!" << std::endl;
                break; // Exit the loop on successful login
            }
        }

        // If login fails
        cout << "Wrong username or password, try again!" << std::endl;
    }

    return 0;
}