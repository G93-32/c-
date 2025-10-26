#include <iostream>
#include <fstream>
using namespace std;

const int NUM_SUBJECTS = 5; // Number of subjects
const int MAX_NAME_LENGTH = 50; // Maximum length for strings

// Struct to store student information
struct Student {
    char name[MAX_NAME_LENGTH];
    char course[MAX_NAME_LENGTH];
    char admissionNumber[MAX_NAME_LENGTH];
    int marks[NUM_SUBJECTS];
    float averageMarks;
    char grade;
};

// Function prototypes
void addStudent(Student students[], int &count);
void calculateAverageAndGrade(Student &student);
void displayStudents(Student students[], int count);
void saveDataToFile(Student students[], int count, const char *filename);
void loadDataFromFile(Student students[], int &count, const char *filename);

int main() {
    Student students[100]; // Fixed array to hold up to 100 students
    int studentCount = 0;
    const char *filename = "students_data.txt";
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
                addStudent(students, studentCount);
                break;
            case 2:
                for (int i = 0; i < studentCount; i++)
                    calculateAverageAndGrade(students[i]);
                cout << "Average and grades calculated successfully.\n";
                break;
            case 3:
                displayStudents(students, studentCount);
                break;
            case 4:
                saveDataToFile(students, studentCount, filename);
                break;
            case 5:
                loadDataFromFile(students, studentCount, filename);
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
void addStudent(Student students[], int &count) {
    if (count >= 100) {
        cout << "Maximum student limit reached.\n";
        return;
    }

    Student &student = students[count];
    cin.ignore(); // Clear input buffer
    cout << "Enter student name: ";
    cin.getline(student.name, MAX_NAME_LENGTH);
    cout << "Enter course: ";
    cin.getline(student.course, MAX_NAME_LENGTH);
    cout << "Enter admission number: ";
    cin.getline(student.admissionNumber, MAX_NAME_LENGTH);

    cout << "Enter marks for 5 units:\n";
    for (int i = 0; i < NUM_SUBJECTS; ++i) {
        cout << "Mark " << i + 1 << ": ";
        cin >> student.marks[i];
    }

    student.averageMarks = 0; // Initialize average and grade
    student.grade = 'N';      // 'N' indicates not yet calculated
    count++;
    cout << "Student added successfully.\n";
}

// Function to calculate average and grade
void calculateAverageAndGrade(Student &student) {
    int sum = 0;
    for (int i = 0; i < NUM_SUBJECTS; i++) {
        sum += student.marks[i];
    }
    student.averageMarks = sum / (float)NUM_SUBJECTS;

    if (student.averageMarks >= 90)
        student.grade = 'A';
    else if (student.averageMarks >= 75)
        student.grade = 'B';
    else if (student.averageMarks >= 60)
        student.grade = 'C';
    else if (student.averageMarks >= 50)
        student.grade = 'D';
    else
        student.grade = 'F';
}

// Function to display all students
void displayStudents(Student students[], int count) {
    if (count == 0) {
        cout << "No students to display.\n";
        return;
    }

    cout << "\nStudent Details:\n";
    for (int i = 0; i < count; ++i) {
        const Student &student = students[i];
        cout << "Name: " << student.name << "\n";
        cout << "Course: " << student.course << "\n";
        cout << "Admission Number: " << student.admissionNumber << "\n";
        cout << "Marks: ";
        for (int j = 0; j < NUM_SUBJECTS; j++)
            cout << student.marks[j] << " ";
        cout << "\nAverage Marks: " << student.averageMarks << "\n";
        cout << "Grade: " << student.grade << "\n";
        cout << "-------------------------\n";
    }
}

// Function to save student data to a file
void saveDataToFile(Student students[], int count, const char *filename) {
    ofstream outFile(filename);
    if (!outFile) {
        cout << "Error opening file for writing.\n";
        return;
    }

    outFile << count << "\n"; // Save the number of students
    for (int i = 0; i < count; ++i) {
        const Student &student = students[i];
        outFile << student.name << "\n";
        outFile << student.course << "\n";
        outFile << student.admissionNumber << "\n";
        for (int j = 0; j < NUM_SUBJECTS; j++)
            outFile << student.marks[j] << " ";
        outFile << "\n" << student.averageMarks << "\n";
        outFile << student.grade << "\n";
    }

    outFile.close();
    cout << "Data saved to file successfully.\n";
}

// Function to load student data from a file
void loadDataFromFile(Student students[], int &count, const char *filename) {
    ifstream inFile(filename);
    if (!inFile) {
        cout << "Error opening file for reading.\n";
        return;
    }

    inFile >> count;
    inFile.ignore(); // Ignore newline after count

    for (int i = 0; i < count; ++i) {
        Student &student = students[i];
        inFile.getline(student.name, MAX_NAME_LENGTH);
        inFile.getline(student.course, MAX_NAME_LENGTH);
        inFile.getline(student.admissionNumber, MAX_NAME_LENGTH);

        for (int j = 0; j < NUM_SUBJECTS; ++j)
            inFile >> student.marks[j];
        inFile >> student.averageMarks;
        inFile >> student.grade;
        inFile.ignore(); // Ignore the remaining newline character
    }

    inFile.close();
    cout << "Data loaded from file successfully.\n";
}
