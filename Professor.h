#pragma once
#include "User.h"
#include <iostream>
class Professor : public User {
public:
    Professor(string n) : User(n) {}
    void displayRole() override { cout << "Professor: " << name; }
};