#ifndef PASSWORDCHECKER_STRINGHANDLING_H_
#define PASSWORDCHECKER_STRINGHANDLING_H_
/**
 * @file    string_handling.h
 * @brief   Handles user input
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>

class StringHandling {
    public:
        StringHandling() {};
        std::pair<std::string, int> input_to_int();
        bool check_yes_no(const std::string& message);
        int ask_menu_option();
        int ask_generator_option();
        int ask_length_option();
        int ask_multipe_generator_option();
        std::string ask_character_usage();
        std::string ask_user_password();
};

#endif //PASSWORDCHECKER_STRINGHANDLING_H_