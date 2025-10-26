#include <iostream>
#include <fstream>

using namespace std;

void displayMenu() {
    cout << "1- Add Contact" << endl;
    cout << "2- View Contact List" << endl;
    cout << "3- Search Contact" << endl;
    cout << "4- Exit" << endl;
}

void addContact() {
    ofstream file("Contacts.txt", ios::app);
    if (!file) {
        cout << "Error opening file!" << endl;
        return;
    }

    string name, contact;
    cout << "Enter name: ";
    cin >> name;
    cout << "Enter contact: ";
    cin >> contact;

    file << name << " - " << contact << endl;
    cout << "Contact added successfully!" << endl;
    file.close();
}

void viewContacts() {
    ifstream file("Contacts.txt");
    if (!file) {
        cout << "No contacts found!" << endl;
        return;
    }

    string line;
    cout << "Saved Contacts:" << endl;
    while (getline(file, line)) {
        cout << line << endl;
    }
    cout << endl;
    file.close();
}

void searchContact() {
    ifstream file("Contacts.txt");
    if (!file) {
        cout << "Error opening file!" << endl;
        return;
    }

    string search, line;
    bool found = false;
    cout << "Enter name to search: ";
    cin >> search;

    while (getline(file, line)) {//line.find(search): This function call attempts to locate the substring search within the string line.
        if (line.find(search) != string::npos) {//string::npos, which indicates "not found."
            cout << "Found: " << line << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "Contact not found!" << endl;
    }

    file.close();
}

int main() {
    int option;
    cout << "Contacts" << endl;

    do {
        displayMenu();
        cout << "Enter option: ";
        cin >> option;

        switch (option) {
            case 1:
                addContact();
                break;
            case 2:
                viewContacts();
                break;
            case 3:
                searchContact();
                break;
            case 4:
                cout << "Byeeeeeeeee" << endl;
                break;
            default:
                cout << "Invalid option. Please try again." << endl;
        }

    } while (option != 4);

    return 0;
}
