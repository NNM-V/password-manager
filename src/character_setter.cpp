/**
 * @file    charcter_setter.cpp
 * @brief   Check usage of characters in string passed to the class and set number of pattern of the character
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "../include/character_setter.h"
#include <iostream>

/******************************************************************************
 * @fn      lower_usage
 * @brief   Check usage of lower character in the password
 * @param   None
 * @return  Bool result
 ******************************************************************************/
bool Char_Setter::lower_usage(){
    for(char c : password_) {
        if(islower(c)) {
            lower_ = true;
            break;
        }
    }

    return lower_;
}

/******************************************************************************
 * @fn      upper_usage
 * @brief   Check usage of upper character in the password
 * @param   None
 * @return  Bool result
 ******************************************************************************/
bool Char_Setter::upper_usage(){
    for(char c : password_) {
        if(isupper(c)) {
            upper_ = true;
            break;
        }
    }

    return upper_;
}

/******************************************************************************
 * @fn      digits_usage
 * @brief   Check usage of digits in the password
 * @param   None
 * @return  Bool result
 ******************************************************************************/
bool Char_Setter::digits_usage(){
    for(char c : password_) {
        if(isdigit(c)) {
            digits_ = true;
            break;
        }
    }

    return digits_;
}

/******************************************************************************
 * @fn      symbols_usage
 * @brief   Check usage of symbols in the password
 * @param   None
 * @return  Bool result
 ******************************************************************************/
bool Char_Setter::symbols_usage(){
    for(char c : password_) {
        if(c == '!' || c == '@' || c == '$' || c == '%' || c == '^' || c == '&' || c == '*') {
            symbols_ = true;
            break;
        }
    }

    return symbols_;
}

/******************************************************************************
 * @fn      character_pattern
 * @brief   Check if each character type is used in the password and add to pattern
 * @param   None
 * @return  Number of the pattern of character 
 ******************************************************************************/
int Char_Setter::character_pattern(){
    int pattern = 0; /* pattern of character */

    // Check if the lower case is used
    if(lower_ == true) {
        pattern += 26;
    }
    // Check if the upper case is used
    if(upper_ == true) {
         pattern += 26;
    }
    // Check if the digits are used
    if(digits_ == true) {
         pattern += 10;
    }
    // Check if the symbols are used
    if(symbols_ == true) {
        pattern += 8;
    }

    return pattern;
}