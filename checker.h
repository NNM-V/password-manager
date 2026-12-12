#ifndef PASSWORDCHECKER_CHECKER_H_
#define PASSWORDCHECKER_CHECKER_H_
/**
 * @file    checker.h
 * @brief   Output message based on string passed to class
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>

class Checker {
    private:
        std::string password_; /* password string */
    public:
        Checker() = default;
        Checker(std::string password): password_(password) {};
        void check_entropy(const double entropy);
        void check_strength();
};

#endif //PASSWORDCHECKER_CHECKER_H_