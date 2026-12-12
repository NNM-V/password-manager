#include "entropy_calculator.h"
#include "character_setter.h"

#include <cmath>

double Entropy_Calc::calculate_entropy(){
    // Set usage of character and number of pattern
    Char_Setter setter(password_);
    int pattern = setter.character_pattern();
    
    // Calculate entropy
    double entropy = log2(pattern) * length_;
    
    return entropy;
}