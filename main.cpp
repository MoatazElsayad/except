#include <iostream>
#include <string>
#include "utils.cpp"
using namespace std;

int main() {
    string email;

    while (true) {
        cout << "Enter your email address: ";
        getline(cin, email);

        try {
            cout << check_email(email) << endl;
            return 0;
        } catch (const invalid_argument& ex) {
            cerr << ex.what() << endl;
        }
    }

    return 0;
}
