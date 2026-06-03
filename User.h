#pragma once
#include <string>
using namespace std;
class User {
public:
    string name;
    User(string n) : name(n) {}
    virtual void displayRole() = 0;
};