#ifndef PASSWORDCHECKER_ENTROPYCALC_H_
#define PASSWORDCHECKER_ENTROPYCALC_H_

#include <string>

class Entropy_Calc {
    private:
        std::string password_;
        int length_;
        bool lower_;
        bool upper_;
        bool digits_;
        bool symbols_;
    public:
        Entropy_Calc() = default;
        Entropy_Calc(const std::string& password): password_(password), length_(password_.length()), lower_(false), upper_(false), digits_(false), symbols_(false) {};
        double calculate_entropy();
};

#endif //PASSWORDCHECKER_ENTROPYCALC_H_