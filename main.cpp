/**
 * @file    main.cpp
 * @brief   main function
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "include/string_handler.h"
#include "include/generator.h"
#include "include/entropy_calculator.h"
#include "include/checker.h"
#include "include/checker_zxcvbn.h"

#include <iostream>

using namespace std;

int main() {
    cout << "**************************************\n";
    cout << "*** Password Generator and Checker ***\n";
    cout << "**************************************\n";

    StringHandler string_handler;
    Generator generator;

    // Get function menu to use from user input
    int menu_num = string_handler.ask_menu_option();

    // Output string based on selected menu option
    if(menu_num == 1) {
        cout << "**************************\n";
        cout << "*** Password Generator ***\n";
        cout << "**************************\n";

        int generator_num = 0; /* user input for generator option int*/
        int length = 0; /* user input for password length int*/
        string characters; /* user input for character usage string */

        // Get user input
        generator_num = string_handler.ask_generator_option(); 
        length = string_handler.ask_length_option();
        characters = string_handler.ask_character_usage();

        // Generate check the strength of password based on generating option
        if(generator_num == 1) {
            // Generate single password
            string password;
            password = generator.generate_single_password(characters, length);

            // Output generated password
            if(!password.empty()) {
                cout << "==== Password generated!! ====\n";
                cout << '\n';
                cout << password << '\n';
                cout << '\n';
                cout << "===============================\n";
                cout << '\n';

                // Calculate entropy
                double entropy = 0; /* entropy */
                Entropy_Calc entropy_calc(password);
                entropy = entropy_calc.calculate_entropy();
            
                // Check the entropy and strength of the password and output string
                Checker checker(password);
                checker.check_entropy(entropy);
                checker.check_strength();

                cout << "===============================\n";
            }else {
                cout << "Failed to generate password\n";
            }
        }else if(generator_num == 2) {
            // Get amount of password to generate from user input
            int passwords_num = string_handler.ask_multipe_generator_option();

            // Generate multiple password
            vector<string> passwords;
            passwords = generator.generate_multi_password(characters, length, passwords_num);

            // Output password
            if(!passwords.empty()) {
                cout << '\n';
                cout << "==== Password generated!! ====\n";
                for(const auto& password : passwords) {
                    cout << password << '\n';
                    cout << '\n';
                }
                cout << "===============================\n";
                cout << '\n';

                // Calculate entropy
                double entropy = 0; /* entropy */
                Entropy_Calc entropy_calc(passwords[0]);
                entropy = entropy_calc.calculate_entropy();

                // Check the entropy of the password and output string
                Checker checker(passwords[0]);
                checker.check_entropy(entropy);

                // Check the strength of the password and output string
                for(const auto& password : passwords) {
                    Checker checker(password);
                    checker.check_strength();
                }

                cout << "===============================\n";
            }else {
                cout << "Failed to generate password\n";
            }
        }
    }else if(menu_num == 2) {
        cout << "*********************************\n";
        cout << "*** Password Strength Checker ***\n";
        cout << "*********************************\n";

        string password; /* password input string */
        // Get user input
        password = string_handler.ask_user_password();  

        // Get entropy from zxcvbn 
        double entropy = 0; /* entropy */
        Checker_Zxcvbn zxcvbn(password);
        entropy = zxcvbn.get_entropy();

        Checker checker(password);
        // Check the entropy and strength of the password and output string
        checker.check_entropy(entropy);
        checker.check_strength();
        // Check the dictionary inside zxcvbn and output matched phrase
        zxcvbn.check_zxcbn_dict();
        // Check the strength against crack time
        zxcvbn.check_zxcbn_crack();

        cout << "===============================\n";
    }

    return 0;
}