#pragma once
#include <string>
using namespace std;
class Project {
public:
    string title, desc, gitLink;
    Project(string t, string d, string l) : title(t), desc(d), gitLink(l) {}
};