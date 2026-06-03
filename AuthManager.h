#pragma once
#include <string>
class AuthManager {
public:
    static bool login(string u, string p) { return (u == "admin" && p == "bnu"); }
};