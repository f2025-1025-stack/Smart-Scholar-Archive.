#pragma once
#include <fstream>
#include "ArchiveManager.h"
class FileHandler {
public:
    static void save(ArchiveManager& am) {
        ofstream f("data.txt");
        for(auto &p : am.projects) f << p.title << "," << p.gitLink << endl;
    }
};