#include <iostream>
#include <regex>
#include <stdexcept>
using namespace std;

string check_email(const string& email) {
    const regex pattern("^[a-zA-Z0-9._%+-]+@[a-zA-Z0-9.-]+\\.[a-zA-Z]{2,}$");
    if (regex_match(email, pattern)) {
        return "Valid email: " + email;
    } else {
        throw invalid_argument("Invalid email format: " + email);
    }
}
