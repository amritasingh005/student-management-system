#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Student {
public:
    int rollNo;
    string name;
    int age;

    void addStudent() {
        ofstream file("students.txt", ios::app);

        cout << "\nEnter Roll Number: ";
        cin >> rollNo;

        cin.ignore();

        cout << "Enter Name: ";
        getline(cin, name);

        cout << "Enter Age: ";
        cin >> age;

        file << rollNo << " " << name << " " << age << endl;

        file.close();

        cout << "\nStudent Record Added Successfully!\n";
    }

    void displayStudents() {
        ifstream file("students.txt");

        cout << "\n----- Student Records -----\n";

        while (file >> rollNo) {
            file.ignore();
            getline(file, name, ' ');
            file >> age;

            cout << "Roll No: " << rollNo << endl;
            cout << "Name: " << name << endl;
            cout << "Age: " << age << endl;
            cout << "--------------------------\n";
        }

        file.close();
    }

    void searchStudent() {
        ifstream file("students.txt");

        int searchRoll;
        bool found = false;

        cout << "\nEnter Roll Number to Search: ";
        cin >> searchRoll;

        while (file >> rollNo) {
            file.ignore();
            getline(file, name, ' ');
            file >> age;

            if (rollNo == searchRoll) {
                cout << "\nStudent Found!\n";
                cout << "Roll No: " << rollNo << endl;
                cout << "Name: " << name << endl;
                cout << "Age: " << age << endl;

                found = true;
                break;
            }
        }

        if (!found) {
            cout << "\nStudent Not Found!\n";
        }

        file.close();
    }
};

int main() {
    Student s;
    int choice;

    do {
        cout << "\n====== Student Management System ======\n";
        cout << "1. Add Student\n";
        cout << "2. Display Students\n";
        cout << "3. Search Student\n";
        cout << "4. Exit\n";

        cout << "Enter Your Choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                s.addStudent();
                break;

            case 2:
                s.displayStudents();
                break;

            case 3:
                s.searchStudent();
                break;

            case 4:
                cout << "\nThank You!\n";
                break;

            default:
                cout << "\nInvalid Choice!\n";
        }

    } while (choice != 4);

    return 0;
}