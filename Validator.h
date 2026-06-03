#pragma once
#include <string>
class Validator {
public:
    static bool isValidLink(string l) { return l.find("github.com") != std::string::npos; }
};
