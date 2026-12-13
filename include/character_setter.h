#ifndef PASSWORDCHECKER_CHARSETTER_H_
#define PASSWORDCHECKER_CHARSETTER_H_
/**
 * @file    charcter_setter.h
 * @brief   Check usage of characters in string passed to the class and set number of pattern of the character
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>

class Char_Setter {
    private:
        std::string password_; /* password string */
        int length_; /* length of password */
        bool lower_; /* bool of lower character */
        bool upper_; /* bool of upper character */
        bool digits_; /* bool of digits */
        bool symbols_; /* bool of symbols */
    public:
        Char_Setter() = default;
        Char_Setter(const std::string& password): password_(password), lower_(false), upper_(false), digits_(false), symbols_(false) {
            lower_usage();
            upper_usage();
            digits_usage();
            symbols_usage();
        };
        bool lower_usage();
        bool get_lower_usage() {
            return lower_;
        };
        bool upper_usage();
        bool get_upper_usage() {
            return upper_;
        };
        bool digits_usage();
        bool get_digits_usage() {
            return digits_;
        };
        bool symbols_usage();
        bool get_symbols_usage() {
            return symbols_;
        };
        int character_pattern();
};

#endif //PASSWORDCHECKER_CHARSETTER_H_