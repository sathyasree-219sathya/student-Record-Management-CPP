#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
};

vector<Student> students;

void addStudent() {
    Student s;

    cout << "Enter Roll Number: ";
    cin >> s.rollNo;

    for (const auto &student : students) {
        if (student.rollNo == s.rollNo) {
            cout << "Roll number already exists!\n";
            return;
        }
    }

    cout << "Enter Name: ";
    cin.ignore();
    getline(cin, s.name);

    cout << "Enter Marks: ";
    cin >> s.marks;

    students.push_back(s);
    cout << "Student added successfully!\n";
}

void displayStudents() {
    if (students.empty()) {
        cout << "No student records found.\n";
        return;
    }

    for (const auto &s : students) {
        cout << "\nRoll Number: " << s.rollNo;
        cout << "\nName: " << s.name;
        cout << "\nMarks: " << s.marks << "\n";
    }
}

void searchStudent() {
    int roll;
    cout << "Enter Roll Number to search: ";
    cin >> roll;

    for (const auto &s : students) {
        if (s.rollNo == roll) {
            cout << "Name: " << s.name
                 << "\nMarks: " << s.marks << "\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void updateStudent() {
    int roll;
    cout << "Enter Roll Number to update: ";
    cin >> roll;

    for (auto &s : students) {
        if (s.rollNo == roll) {
            cout << "Enter New Name: ";
            cin.ignore();
            getline(cin, s.name);

            cout << "Enter New Marks: ";
            cin >> s.marks;

            cout << "Record updated successfully!\n";
            return;
        }
    }

    cout << "Student not found.\n";
}

void deleteStudent() {
    int roll;
    cout << "Enter Roll Number to delete: ";
    cin >> roll;

    auto it = remove_if(students.begin(), students.end(),
        [roll](Student s) {
            return s.rollNo == roll;
        });

    if (it != students.end()) {
        students.erase(it, students.end());
        cout << "Record deleted successfully!\n";
    } else {
        cout << "Student not found.\n";
    }
}

int main() {
    int choice;

    do {
        cout << "\n===== STUDENT RECORD MANAGEMENT SYSTEM =====\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Update Student\n";
        cout << "5. Delete Student\n";
        cout << "6. Sort Students by Name\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";

        cin >> choice;

        switch (choice) {
            case 1:
                addStudent();
                break;

            case 2:
                displayStudents();
                break;

            case 3:
                searchStudent();
                break;

            case 4:
                updateStudent();
                break;

            case 5:
                deleteStudent();
                break;

            case 6:
                sort(students.begin(), students.end(),
                    [](Student a, Student b) {
                        return a.name < b.name;
                    });
                cout << "Students sorted by name.\n";
                break;

            case 7:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 7);

    return 0;
}
