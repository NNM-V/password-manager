/**
 * @file    generator.cpp
 * @brief   Generates password
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

 #include "generator.h"

using namespace std;

/******************************************************************************
 * @fn      generate_single_password
 * @brief   Generates random string
 * @param   characters : character and numbers selected from user input
 * @param   length   : length of password to generate from user input
 * @return  Generated password
 * @detail  Genarates random password using Mac OS function
 ******************************************************************************/
string Generator::generate_single_password(const string& characters, const int length) {
    string password; /* password string */

    // Add random string to "password" string to create configured length of password configured
    for (size_t i = 0; i < length; ++i) {
        password += characters[arc4random_uniform(characters.size())];
    }

    return password;
}

/******************************************************************************
 * @fn      ggenerate_multi_password
 * @brief   Generates random string
 * @param   characters : character and numbers selected from user input
 * @param   length   : length password to generate from user input
 * @param   passwords_num   : number of passwords to generate from user input
 * @return  Generated passwords
 * @detail  Genarates random passwords based on distribution and 
 *          number of passwords to generate using Mac OS function
 ******************************************************************************/
vector<string> Generator::generate_multi_password(const string& characters, const int length, const int passwords_num) {
    string random_string; /* password string */
    vector<string> passwords; /* vector to push random_string */
    
    for(size_t i = 0; i < passwords_num; i++) {
        for(size_t i = 0; i < length; ++i) {
            random_string += characters[arc4random_uniform(characters.size())];
        }
        // Add generated password to vector
        passwords.push_back(random_string);
        // Clear string for next loop
        random_string.clear();
    }

    return passwords;
}