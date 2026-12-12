#ifndef PASSWORDCHECKER_GENERATOR_H_
#define PASSWORDCHECKER_GENERATOR_H_
/**
 * @file    generator.h
 * @brief   Generates password
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */
#pragma once
#include <string>
#include <vector>

class Generator {
    public:
        Generator() {};
        std::string generate_single_password(const std::string& characters, const int length);
        std::vector<std::string> generate_multi_password(const std::string& characters, const int length, const int passwords_num);
};

#endif //PASSWORDCHECKER_GENERATOR_H_q