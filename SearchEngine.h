#pragma once
#include "ArchiveManager.h"
#include <iostream>
class SearchEngine {
public:
    static void find(ArchiveManager& am, string keyword) {
        for(auto &p : am.projects) 
            if(p.title.find(keyword) != string::npos) cout << "Found: " << p.title << endl;
    }
};