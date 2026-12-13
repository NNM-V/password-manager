#ifndef PASSWORDCHECKER_CHECKERZXCVBN_H_
#define PASSWORDCHECKER_CHECKERZXCVBN_H_
/**
 * @file    checker_zxcvbn.h
 * @brief   Check entropy or get dictionary match from zxcvbn modules
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include "../submodules/zxcvbn-c/zxcvbn.h"
#include <string>

class Checker_Zxcvbn {
    private:
        ZxcMatch_t *info_; /* ZxcMatch_t pointer */
        std::string password_; /* password string */
        double entropy_; /* entropy result */
        const char* c_; /* password string converted to char */
    public:
        Checker_Zxcvbn() = default;
        Checker_Zxcvbn(std::string password): password_(password), entropy_(0.0), c_(password_.c_str()) {
            entropy_ = check_zxcbn_entropy();
        };
        ~Checker_Zxcvbn() {
            ZxcvbnFreeInfo(info_);
        };
        double get_entropy() const{
            return entropy_;
        }
        double check_zxcbn_entropy();
        void check_zxcbn_dict();
        void check_zxcbn_crack();
};

#endif //PASSWORDCHECKER_CHECKERZXCVBN_H_