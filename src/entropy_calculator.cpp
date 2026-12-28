/**
 * @file    entropy_calculator.cpp
 * @brief   Calculate entropy
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "../include/entropy_calculator.h"
#include "../include/character_setter.h"
#include <cmath>

/******************************************************************************
 * @fn      calculate_entropy
 * @brief   Calculate entropy
 * @param   None
 * @return  Caluculation result
 * @detail  Calculate entropy based on number of character used in the password
 ******************************************************************************/
double Entropy_Calc::calculate_entropy(){
    int pattern = 0; /* pattern string */

    // Set usage of character and number of pattern
    Char_Setter setter(password_);
    pattern = setter.character_pattern();

    // Calculate entropy
    double entropy = log2(pattern) * length_;
    
    return entropy;
}