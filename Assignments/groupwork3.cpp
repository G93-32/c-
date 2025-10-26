#include <iostream>
#include <fstream>
#include <string>
using namespace std;

const int NUM_SUBJECTS = 5; // Number of subjects
const int MAX_STUDENTS = 100; // Maximum number of students

// Arrays to store student information dynamically
string *names[MAX_STUDENTS];
string *courses[MAX_STUDENTS];
string *admissionNumbers[MAX_STUDENTS];
int *marks[MAX_STUDENTS];
float *averageMarks[MAX_STUDENTS];
char *grades[MAX_STUDENTS];
int studentCount = 0;

// Function prototypes
void addStudent();
void calculateAverageAndGrade(string *name);
void displayStudents();
void saveDataToFile(const string &filename);
void loadDataFromFile(const string &filename);

int main() {
    string filename = "students_data.txt";
    int choice;

    do {
        cout << "\nStrathmore Student Grade Management System\n";
        cout << "1. Add Student\n";
        cout << "2. Calculate Average and Grade\n";
        cout << "3. Display Students\n";
        cout << "4. Save Data to File\n";
        cout << "5. Load Data from File\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                for (int i = 0; i < studentCount; ++i)
                    calculateAverageAndGrade(names[i]);
                cout << "Average and grades calculated successfully.\n";
                break;
            case 3:
                displayStudents();
                break;
            case 4:
                saveDataToFile(filename);
                break;
            case 5:
                loadDataFromFile(filename);
                break;
            case 6:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 6);

    return 0;
}

// Function to add a new student
void addStudent() {
    if (studentCount >= MAX_STUDENTS) {
        cout << "Maximum student limit reached.\n";
        return;
    }

    names[studentCount] = new string;
    courses[studentCount] = new string;
    admissionNumbers[studentCount] = new string;
    marks[studentCount] = new int[NUM_SUBJECTS];
    averageMarks[studentCount] = new float(0);
    grades[studentCount] = new char('N');

    cin.ignore(); // Clear input buffer
    cout << "Enter student name: ";
    getline(cin, *names[studentCount]);
    cout << "Enter course: ";
    getline(cin, *courses[studentCount]);
    cout << "Enter admission number: ";
    getline(cin, *admissionNumbers[studentCount]);

    cout << "Enter marks for 5 units:\n";
    for (int i = 0; i < NUM_SUBJECTS; ++i) {
        cout << "Mark " << i + 1 << ": ";
        cin >> marks[studentCount][i];
    }

    studentCount++;
    cout << "Student added successfully.\n";
}

// Function to calculate average and grade
void calculateAverageAndGrade(string *name) {
    int index = -1;

    // Find the student by name pointer
    for (int i = 0; i < studentCount; ++i) {
        if (names[i] == name) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Student not found.\n";
        return;
    }

    int sum = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        sum += marks[index][i];
    }
    *averageMarks[index] = sum / (float)NUM_SUBJECTS;

    if (*averageMarks[index] >= 90)
        *grades[index] = 'A';
    else if (*averageMarks[index] >= 75)
        *grades[index] = 'B';
    else if (*averageMarks[index] >= 60)
        *grades[index] = 'C';
    else if (*averageMarks[index] >= 50)
        *grades[index] = 'D';
    else
        *grades[index] = 'F';
}

// Function to display all students
void displayStudents() {
    if (studentCount == 0) {
        cout << "No students to display.\n";
        return;
    }

    cout << "\nStudent Details:\n";
    for (int i = 0; i < studentCount; ++i) {
        cout << "Name: " << *names[i] << "\n";
        cout << "Course: " << *courses[i] << "\n";
        cout << "Admission Number: " << *admissionNumbers[i] << "\n";
        cout << "Marks: ";
        for (int j = 0; j < NUM_SUBJECTS; ++j)
            cout << marks[i][j] << " ";
        cout << "\nAverage Marks: " << *averageMarks[i] << "\n";
        cout << "Grade: " << *grades[i] << "\n";
        cout << "-------------------------\n";
    }
}

// Function to save student data to a file
void saveDataToFile(const string &filename) {
    ofstream outFile(filename);
    if (!outFile) {
        cout << "Error opening file for writing.\n";
        return;
    }

    outFile << studentCount << "\n"; // Save the number of students
    for (int i = 0; i < studentCount; ++i) {
        outFile << *names[i] << "\n";
        outFile << *courses[i] << "\n";
        outFile << *admissionNumbers[i] << "\n";
        for (int j = 0; j < NUM_SUBJECTS; ++j)
            outFile << marks[i][j] << " ";
        outFile << "\n" << *averageMarks[i] << "\n";
        outFile << *grades[i] << "\n";
    }

    outFile.close();
    cout << "Data saved to file successfully.\n";
}

// Function to load student data from a file
void loadDataFromFile(const string &filename) {
    ifstream inFile(filename);
    if (!inFile)
