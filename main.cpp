#include <iostream>
#include "ArchiveManager.h"
#include "UIHelper.h"
#include "Validator.h"
#include "FileHandler.h"

int main() {
    ArchiveManager am;
    int choice = 0;

    while (choice != 3) {
        UIHelper::printHeader();
        std::cout << "1. Add Project\n2. View Projects\n3. Exit\nChoice: ";
        std::cin >> choice;

        if (choice == 1) {
            std::string t, d, l;
            std::cout << "Title: "; std::cin >> t;
            std::cout << "Desc: "; std::cin >> d;
            std::cout << "Link: "; std::cin >> l;
            if(Validator::isValidLink(l)) {
                am.addProject(Project(t, d, l));
                std::cout << "Project Added!\n";
            } else {
                std::cout << "Invalid Link!\n";
            }
        } else if (choice == 2) {
            for(auto &p : am.projects) std::cout << "-> " << p.title << "\n";
        }
    }
    return 0;
}