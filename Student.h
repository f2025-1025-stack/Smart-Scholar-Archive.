#pragma once
#include "User.h"
#include <iostream>
class Student : public User {
public:
    string rollNo;
    Student(string n, string r) : User(n), rollNo(r) {}
    void displayRole() override { cout << "Student: " << name << " (" << rollNo << ")"; }
};