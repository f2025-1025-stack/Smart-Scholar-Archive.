#include <iostream>
#include <limits>
#include <vector>
#include <string>
#include "ArchiveManager.h"
#include "UIHelper.h"

using namespace std;

int main() {
    ArchiveManager am;
    int choice = 0;
    string departments[] = {"SCIT", "SMS", "SVAD", "BBA", "SLASS", "Other"};

    while (choice != 4) {
        UIHelper::printHeader();
        cout << "1. Add Senior Project\n2. View Projects by Department\n3. View All Projects\n4. Exit\nChoice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (choice == 1) {
            string sName, rNo, t, d, dept;
            int sem, yr, deptChoice;

            cout << "Student Name: "; getline(cin, sName);
            cout << "Roll Number: "; getline(cin, rNo);
            
            cout << "Select Department (1-6):\n";
            for(int i = 0; i < 6; i++) cout << i+1 << ". " << departments[i] << "\n";
            cout << "Choice: "; cin >> deptChoice;
            dept = (deptChoice >= 1 && deptChoice <= 6) ? departments[deptChoice - 1] : "Other";

            cout << "Semester: "; cin >> sem;
            cout << "Year: "; cin >> yr;
            cin.ignore();
            cout << "Project Title: "; getline(cin, t);
            cout << "Description: "; getline(cin, d);

            am.addProject(Project(sName, rNo, t, d, dept, sem, yr));
            cout << "\nProject successfully archived under " << dept << "!\n";
            cout << "Press Enter to continue..."; cin.get();
        } 
        else if (choice == 2 || choice == 3) {
            string searchDept = "";
            if (choice == 2) {
                cout << "Enter Department to filter: "; cin >> searchDept;
            }
            
            UIHelper::printHeader();
            bool found = false;
            
            for(auto &p : am.projects) {
                if (choice == 3 || p.department == searchDept) {
                    found = true;
                    cout << "==========================================\n";
                    cout << "DEPARTMENT:  " << p.department << "\n";
                    cout << "PROJECT:     " << p.title << "\n";
                    cout << "STUDENT:     " << p.studentName << " (" << p.rollNo << ")\n";
                    cout << "ACADEMICS:   Semester " << p.semester << " | Year " << p.year << "\n";
                    cout << "DESCRIPTION: " << p.description << "\n";
                    cout << "==========================================\n\n";
                }
            }
            
            if (!found) cout << "No projects found.\n";
            cout << "Press Enter to return to menu...";
            cin.get();
        }
    }
    return 0;
}
