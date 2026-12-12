#ifndef PASSWORDCHECKER_ENTROPYCALC_H_
#define PASSWORDCHECKER_ENTROPYCALC_H_
/**
 * @file    entropy_calculator.h
 * @brief   Calculate entropy
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include <string>

class Entropy_Calc {
    private:
        std::string password_; /* password string */
        int length_; /* length of password */
        bool lower_; /* bool of lower character */
        bool upper_; /* bool of upper character */
        bool digits_; /* bool of digits */
        bool symbols_; /* bool of symbols */
    public:
        Entropy_Calc() = default;
        Entropy_Calc(const std::string& password): password_(password), length_(password_.length()), lower_(false), upper_(false), digits_(false), symbols_(false) {};
        double calculate_entropy();
};

#endif //PASSWORDCHECKER_ENTROPYCALC_H_