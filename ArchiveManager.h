#pragma once
#include "Project.h"
#include <vector>
class ArchiveManager {
public:
    vector<Project> projects;
    void addProject(Project p) { projects.push_back(p); }
};