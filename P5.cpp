#include <bits/stdc++.h>
using namespace std;

class UserAccount {
private:
    string password;
public:
    void setPassword(const string& pwd) {
        if (pwd.length() < 6) {
            throw invalid_argument("Password must be at least 6 characters long.");
        }

        bool hasUpper = false, hasLower = false, hasDigit = false, hasSpecial = false;
        for (char ch : pwd) {
            unsigned char u = static_cast<unsigned char>(ch);
            if (isupper(u)) hasUpper = true;
            else if (islower(u)) hasLower = true;
            else if (isdigit(u)) hasDigit = true;
            else if (!isspace(u)) hasSpecial = true;
        }

        if (!hasUpper) throw invalid_argument("Password must include at least one uppercase letter.");
        if (!hasLower) throw invalid_argument("Password must include at least one lowercase letter.");
        if (!hasDigit) throw invalid_argument("Password must include at least one digit.");
        if (!hasSpecial) throw invalid_argument("Password must include at least one special character.");

        password = pwd;
        cout << "Password set successfully!\n";
    }
};

int main() {
    UserAccount acc;
    string inputs[] = {"abc", "NoSpecial1", "Valid@Pass1"};

    for (const string& p : inputs) {
        try {
            cout << "Trying password '" << p << "': ";
            acc.setPassword(p);
        } catch (const exception& ex) {
            cout << "Error -> " << ex.what() << endl;
        }
    }
    return 0;
}