#ifndef PASSWORDCHECKER_CHARSETTER_H_
#define PASSWORDCHECKER_CHARSETTER_H_

#include <string>

class Char_Setter {
    private:
        std::string password_;
        bool lower_;
        bool upper_;
        bool digits_;
        bool symbols_;
    public:
        Char_Setter() = default;
        Char_Setter(const std::string& password): password_(password), lower_(false), upper_(false), digits_(false), symbols_(false) {
            lower_usage();
            upper_usage();
            digits_usage();
            symbols_usage();
        };
        bool lower_usage();
        bool upper_usage();
        bool digits_usage();
        bool symbols_usage();
        int character_pattern();
};

#endif //PASSWORDCHECKER_CHARSETTER_H_