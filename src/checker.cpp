/**
 * @file    checker.cpp
 * @brief   Output message based on string passed to class
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "../include/checker.h"
#include "../include/character_setter.h"
#include <iostream>
#include <iomanip>

using namespace std;

/******************************************************************************
 * @fn      check_entropy
 * @brief   Check entropy and output message depending on password strength
 *          number of password to generate
 * @param   entropy : Entropy of password
 * @return  void
 * @detail  Entropy score: 
 *          100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak   
 *          Criteria for the length of password is based on National Institude of
 *          Standards and Technology
 ******************************************************************************/
void Checker::check_entropy(const double entropy) {
    cout << "====== Password Strength ======" << endl;
    cout << '\n';
    if(entropy >= 100){
        cout << "Strength: Very strong" << endl;
        cout << fixed;
        cout << "Entropy: " << setprecision(1) << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
    }else if(entropy >= 75){
        cout << "Strength: Strong" << endl;
        cout << fixed;
        cout << "Entropy: " << setprecision(1) << entropy <<" bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
    }else if(entropy >= 72){
        cout << "Strength: Weak" << endl;
        cout << fixed;
        cout << "Entropy: " << setprecision(1) << entropy <<" bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
        cout << '\n';
        cout << "The password is weak. Entropy is recommended to be higher than 75 bit." << endl;
    }else{
        cout << "Strength:Very Weak" << endl;
        cout << fixed;
        cout << "Entropy: " << setprecision(1) << entropy << " bit" << " (100 and up:Very strong 99-75:Strong 74-72:Weak 71-0:Very Weak)" <<endl;
        cout << '\n';
        cout << "The password is too weak and predictable. Please change the password." << endl;
        cout << "Entropy is recommended to be higher than 75 bit." << endl;
    }
}

/******************************************************************************
 * @fn      check_strength
 * @brief   Check strength of password and output message
 * @param   None
 * @return  void
 * @detail  Check strength of password and output message based on charater used
 *          in the password and length
 *          Criteria for the length of password is based on National Institude of
 *          Standards and Technology
 ******************************************************************************/
void Checker::check_strength() {
    const int password_len = password_.length(); /* length of password */
    Char_Setter setter(password_);
    bool lower = setter.get_lower_usage(); /* bool of lower character */
    bool upper = setter.get_upper_usage(); /* bool of upper character */
    bool digits = setter.get_digits_usage(); /* bool of digits */
    bool symbols = setter.get_symbols_usage(); /* bool of symbols */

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
        // Check if the length of password is more than 15
        if (password_len < 15) {
            cout << "・Password is recommended to be longer than 15 characters" <<endl;
        }
    }

    return;
}