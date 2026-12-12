#include "character_setter.h"

#include <iostream>

bool Char_Setter::lower_usage(){
    for(char c : password_) {
        // Check if the char is lower case
        if(islower(c)) {
            lower_ = true;
            break;
        }
    }

    return lower_;
}

bool Char_Setter::upper_usage(){
    for(char c : password_) {
        // Check if the char is upper case
        if(isupper(c)) {
            upper_ = true;
            break;
        }
    }

    return upper_;
}

bool Char_Setter::digits_usage(){
    for(char c : password_) {
        // Check if the char is upper case
        if(isdigit(c)) {
            digits_ = true;
            break;
        }
    }

    return digits_;
}

bool Char_Setter::symbols_usage(){
    for(char c : password_) {
        // Check if the char is upper case
        if(c == '!' || c == '@' || c == '$' || c == '%' || c == '^' || c == '&' || c == '*') {
            symbols_ = true;
            break;
        }
    }

    return symbols_;
}

int Char_Setter::character_pattern(){
    // Check if each character type is used in the password
    int pattern = 0;

    // Check if the lower case is not used
    if(lower_ == true) {
        pattern += 26;
    }
    // Check if the upper case is not used
    if(upper_ == true) {
         pattern += 26;
    }
    // Check if the digits are not used
    if(digits_ == true) {
         pattern += 10;
    }
    // Check if the symbols are not used
    if(symbols_ == true) {
        pattern += 8;
    }

    return pattern;
}