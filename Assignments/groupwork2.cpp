#include <iostream>
#include <fstream>


using namespace std;

const int NUM_SUBJECTS = 5; // Number of subjects
const int MAX_STUDENTS = 100; // Maximum number of students

// Function prototypes
void addStudent(string names[], string courses[], string admissionNumbers[], int marks[][NUM_SUBJECTS], float averages[], char grades[], int &count);
void calculateAverageAndGrade(int marks[][NUM_SUBJECTS], float averages[], char grades[], int count);
void displayStudents(string names[], string courses[], string admissionNumbers[], int marks[][NUM_SUBJECTS], float averages[], char grades[], int count);
void saveDataToFile(string names[], string courses[], string admissionNumbers[], int marks[][NUM_SUBJECTS], float averages[], char grades[], int count, const string &filename);
void loadDataFromFile(string names[], string courses[], string admissionNumbers[], int marks[][NUM_SUBJECTS], float averages[], char grades[], int &count, const string &filename);

int main() {
    string names[MAX_STUDENTS]; // Array for student names
    string courses[MAX_STUDENTS]; // Array for courses
    string admissionNumbers[MAX_STUDENTS]; // Array for admission numbers
    int marks[MAX_STUDENTS][NUM_SUBJECTS]; // 2D array for marks
    float averages[MAX_STUDENTS]; // Array for average marks
    char grades[MAX_STUDENTS]; // Array for grades
    int studentCount = 0;
    const string filename = "students_data.txt";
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
                addStudent(names, courses, admissionNumbers, marks, averages, grades, studentCount);
                break;
            case 2:
                calculateAverageAndGrade(marks, averages, grades, studentCount);
                cout << "Average and grades calculated successfully.\n";
                break;
            case 3:
                displayStudents(names, courses, admissionNumbers, marks, averages, grades, studentCount);
                break;
            case 4:
                saveDataToFile(names, courses, admissionNumbers, marks, averages, grades, studentCount, filename);
                break;
            case 5:
                loadDataFromFile(names, courses, admissionNumbers, marks, averages, grades, studentCount, filename);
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
void addStudent(string names[], string courses[], string admissionNumbers[], int marks[][NUM_SUBJECTS], float averages[], char grades[], int &count) {
    if (count >= MAX_STUDENTS) {
        cout << "Maximum student limit reached.\n";
        return;
    }

    cin.ignore(); // Clear input buffer
    cout << "Enter student name: ";
    getline(cin, names[count]);
    cout << "Enter course: ";
    getline(cin, courses[count]);
    cout << "Enter admission number: ";
    getline(cin, admissionNumbers[count]);

    cout << "Enter marks for 5 subjects:\n";
    for (int i = 0; i < NUM_SUBJECTS; ++i) {
        cout << "Mark " << i + 1 << ": ";
        cin >> marks[count][i];
    }

    averages[count] = 0; // Initialize average
    grades[count] = 'N'; // 'N' indicates not yet calculated
    count++;
    cout << "Student added successfully.\n";
}

// Function to calculate average and grade
