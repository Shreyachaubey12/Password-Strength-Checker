#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main() {
    string password;
    
    cout << "Enter password: ";
    cin >> password;

    bool hasUpper = false;
    bool hasLower = false;
    bool hasDigit = false;
    bool hasSpecial = false;

    int length = password.length();

    for(int i = 0; i < length; i++) {
        if(isupper(password[i]))
            hasUpper = true;
        else if(islower(password[i]))
            hasLower = true;
        else if(isdigit(password[i]))
            hasDigit = true;
        else
            hasSpecial = true;
    }

    int score = 0;

    if(length >= 8) score++;
    if(hasUpper) score++;
    if(hasLower) score++;
    if(hasDigit) score++;
    if(hasSpecial) score++;

    cout << "\nPassword Strength Result:\n";

    if(score <= 2)
        cout << "WEAK";
    else if(score == 3 || score == 4)
        cout << "MEDIUM";
    else
        cout << "STRONG";

    cout << endl;

    return 0;
}
