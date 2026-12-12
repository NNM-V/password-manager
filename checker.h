#ifndef PASSWORDCHECKER_CHECKER_H_
#define PASSWORDCHECKER_CHECKER_H_

#include <string>

class Checker {
    private:
        std::string password_;
    public:
        Checker() = default;
        Checker(std::string password): password_(password) {};
        void check_entropy(const double entropy);
        void check_strength();
};

#endif //PASSWORDCHECKER_CHECKER_H_