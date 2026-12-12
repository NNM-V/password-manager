#include "checker.h"
#include "string_handling.h"
#include "character_setter.h"

#include <iostream>

using namespace std;

void Checker::check_entropy(const double entropy) {
    cout << "====== Password Strength ======" << endl;
    cout << '\n';
    // Check entropy and output message depending on password strength
    if(entropy >= 100){
        cout << "Strength: Very strong" << endl;
        cout << "Entropy: " << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
    }else if(entropy >= 75){
        cout << "Strength: Strong" << endl;
        cout << "Entropy: " << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
    }else if(entropy >= 72){
        cout << "Strength: Weak" << endl;
        cout << "Entropy: " << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
        cout << '\n';
        cout << "The password is weak. Entropy is recommended to be higher than 75 bit." << endl;
    }else{
        cout << "Strength:Very Weak" << endl;
        cout << "Entropy: " << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
        cout << '\n';
        cout << "The password is too weak and predictable. Please change the password." << endl;
        cout << "Entropy is recommended to be higher than 75 bit." << endl;
    }
}

void Checker::check_strength() {
    int password_len = password_.length();
    Char_Setter setter(password_);
    bool lower = setter.lower_usage();
    bool upper = setter.upper_usage();
    bool digits = setter.digits_usage();
    bool symbols = setter.symbols_usage();

    cout << "\n" << endl;
    if(password_len < 15 || lower == false || upper == false || digits == false || symbols == false){
        cout << "Password " << "\"" << password_ << "\"" << " might be easily predicted by following reason:" << endl;
        // Check if the lower case is not used
        if(lower == false) {
            cout << "・No lower case" <<endl;
        }
        // Check if the upper case is not used
        if(upper == false) {
            cout << "・No upper case" <<endl;
        }
        // Check if the digits are not used
        if(digits == false) {
            cout << "・No digits" <<endl;
        }
        // Check if the symbols are not used
        if(symbols == false) {
            cout << "・No symbols" <<endl;
        }
        if (password_len < 15) {
            cout << "・Password is recommended to be longer than 15 characters" <<endl;
        }
    }

    return;
}