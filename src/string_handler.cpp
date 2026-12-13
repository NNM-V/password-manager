/**
 * @file    string_handler.cpp
 * @brief   Handles user input
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "../include/string_handler.h"
#include <iostream>
#include <algorithm>

using namespace std;

/******************************************************************************
 * @fn      input_to_int
 * @brief   Convert inputted strings into int
 * @param   None
 * @return  User input and int
 * @detail  Convert string to int after deleting non-digit char from input
 ******************************************************************************/
pair<std::string, int> StringHandler::input_to_int() {
    string input;  /* user input string */

    // Get user input
    getline(cin, input);

    // Find non-digit string from input and erase
    auto is_digit = remove_if(input.begin(), input.end(), [](char c) {return !isdigit(c);});
    input.erase(is_digit, input.end());

    int num; /* number in input */

    // Convert string to int
    try{
        num = stoi(input);
    }catch(...){
        cout << "invalid input." << endl;
        cout << '\n';
        num = 0;
    }

    return {input, num};
}

/******************************************************************************
 * @fn      check_yes_no
 * @brief   Get user input and return bool
 * @param   None
 * @return  Bool
 ******************************************************************************/
bool StringHandler::check_yes_no(const std::string& message) {
    string input;   /* user input string */
    bool yes = false; /* bool */

    // Repeat while the user input is empty or while the input is not "Y/y" (yes) or "N/n" (no)
    do{
        cout << message << endl;
        // Get user input
        getline(cin, input);

        if(input == "Y" || input == "y") {
            yes = true;
            break;
        }else if(input == "N" || input == "n") {
            yes = false;
            break;
        }else{
            cout << "invalid input." << endl;
            cout << '\n';
        }
    }while(input.empty() || (input != "Y" && input != "y" && input != "N" && input != "n"));

    return yes;
}

/******************************************************************************
 * @fn      ask_menu_option
 * @brief   Get user input for function menu option
 * @param   None
 * @return  menu option
 ******************************************************************************/
int StringHandler::ask_menu_option() {
    string menu; /* user input string */
    int menu_num = 0; /* user input int */

    // Repeat while the user input is empty or when value is not 1 or 2
     do{
        cout << "Choose the function to use:" << endl;
        cout << "1: Password Generator 2: Password Strength Checker" << endl;
        //Get user input and convert input to string
        auto [input, input_to_num] = input_to_int();
        menu = input;
        menu_num = input_to_num;
        if(menu_num != 1 && menu_num != 2) {
            cout << "invalid input." << endl;
            cout << '\n';
        }
    }while(menu.empty() || (menu_num != 1 && menu_num != 2));

    return menu_num;
}

/******************************************************************************
 * @fn      ask_generator_option
 * @brief   Get user input for single/multi password generation option
 * @param   None
 * @return  generating option
 ******************************************************************************/
int StringHandler::ask_generator_option() {
    string generator_input; /* user input string */
    int generator_num = 0; /* user input int */

    // Repeat while the user input is empty or when value is not 1 or 2
     do{
        cout << "Choose the generating option by typing in the number: " << endl;
        cout << "1. Single generation 2. Multiple generation" << endl;
        //Get user input and convert input to string
        auto [input, input_to_num] = input_to_int();
        generator_input = input;
        generator_num = input_to_num;
        if(generator_num != 1 && generator_num != 2) {
            cout << "invalid input." << endl;
            cout << '\n';
        }
    }while(generator_input.empty() || (generator_num != 1 && generator_num != 2));

    // Output string based on selected option
    if(generator_num == 1) {
        cout << '\n';
        cout << "1. Single generation" << endl;
        cout << '\n';
    }else if(generator_num == 2) {
        cout << '\n';
        cout << "2. Multiple generation" << endl;
        cout << '\n';
    }

    return generator_num;
}

/******************************************************************************
 * @fn      ask_length_option
 * @brief   Get user input for the length of the password
 * @param   None
 * @return  length of password
 * @detail  Criteria for the length of password is based on National Institude of
 *          Standards and Technology
 ******************************************************************************/
int StringHandler::ask_length_option(){
    string length_input; /* generating option string */
    int length = 0; /* user input int */

    // Repeat while the user input is empty or while the input is out of range
    do{
        cout << "Input the desired password length (between 8-65 characters):"<<endl;
        //Get user input and convert input to string
        auto [input, input_to_num] = input_to_int();
        length_input = input;
        length = input_to_num;
        if(length < 8 || length > 65) {
            cout << "invalid input." << endl;
            cout << '\n';
        }
    }while(length_input.empty() || (length < 8 || length > 65) );
    
    // Output string based on selected length
    cout << '\n';
    cout << "Length of password: " << length << endl;
    cout << '\n';

    return length;
}

/******************************************************************************
 * @fn      ask_multipe_generator_option
 * @brief   Get user input to set the amount of password to generate
 * @param   None
 * @return  number of password to generate
 ******************************************************************************/
int StringHandler::ask_multipe_generator_option(){
    string passwords_input; /* user input string */
    int passwords_num = 0; /* user input int */

    // Repeat while the user input is empty or while the input is out of range
    do{
        cout << "Input the number of passwords to generate between 1-10:"<< endl;
        //Get user input and convert input to string
        auto [input, input_to_num] = input_to_int();
        passwords_input = input;
        passwords_num = input_to_num;
        if(passwords_num <= 0 || passwords_num > 10) {
            cout << "invalid input." << endl;
            cout << '\n';
        }
    }while(passwords_input.empty() || (passwords_num <= 0 || passwords_num > 10) );

    return passwords_num;
}

/******************************************************************************
 * @fn      ask_character_usage
 * @brief   Get user input to decide which type of characters to use in 
 *          password generation
 * @param   None
 * @return  characters to use in password generation
 ******************************************************************************/
string StringHandler::ask_character_usage(){
    string characters; /* character string */

    const string lower_case = "abcdefghijklmnopqrstuvwxyz"; /* lower case string */
    const string upper_case = "ABCDEFGHIJKLMNOPQRSTUVWXYZ"; /* upper case string */
    const string digits = "0123456789"; /* digits string */
    const string symbols = "!@#$%^&*"; /* symbols string */

    // Repeat while the "characters" string is empty
    while (true)
    {
        // Ask if user wants to use the lower case
        if(check_yes_no("Use lower case? (Y/N):") == true) {
            characters += lower_case;
        }
        // Ask if user wants to use the upper case
        if(check_yes_no("Use upper case? (Y/N):") == true) {
            characters += upper_case;
        }
        // Ask if user wants to use the digits
        if(check_yes_no("Use digits? (Y/N):") == true) {
            characters += digits;
        }
        // Ask if user wants to use the symbols
        if(check_yes_no("Use symbols?(!@#$%^&*) (Y/N):") == true) {
            characters += symbols;
        }
        // Output error message if characters string is empty
        if(characters.empty()) {
            cout << "Unable to generate password. Choose at least one character" << endl;
            characters.clear();
            continue;
        }else{
            cout << '\n';
            break;
        }
    }

    return characters;
}

/******************************************************************************
 * @fn      ask_user_password
 * @brief   Get user input to check the password strength
 * @param   None
 * @return  user input
 ******************************************************************************/
string StringHandler::ask_user_password() {
    string input; /* user input string */

    // Repeat while the user input is empty or while the input is out of range
    do{
        cout << "Input your password you desire to check:"<< endl;
        getline(cin, input);
    }while(input.empty());

    // Output password
    cout << '\n';
    cout << "Check password: " << input << endl;
    cout << '\n';

    return input;
}