#include "checker_zxcvbn.h"
#include "submodules/zxcvbn-c/zxcvbn.h"
#include "checker.h"

#include <iostream>

using namespace std;

double Checker_Zxcvbn::check_zxcbn_entropy(){
    /* Output the details of how the entropy figure was calculated */
    entropy_ = ZxcvbnMatch(c_, nullptr, &info_);

    return entropy_;
}

void Checker_Zxcvbn::check_zxcbn_dict(){
    ZxcMatch_t *p = info_;
    const int length = password_.length();

    // zxcbn will find a match inside the password from its dictionary and return each phrase
    while(p) {
        int n;
        string s;

        // Make char found into one string
        for(n = 0; n < p->Length; ++n, ++c_) {
            s += *c_;
        }
        // Output message depending on match found
        switch((int)p->Type) {
            case BRUTE_MATCH:                     
                cout << "・" << "\"" << s << "\"" << " in password has a threath of bruteforce" << endl;
                break;
            case DICTIONARY_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password was detected in the dictionary" << endl;
                break;
            case DICT_LEET_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password was detected as leet and was found in the dictionary " << endl;
                break;
            case REPEATS_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created from repeatation of same character or number" << endl;
                break;
            case SEQUENCE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created from sequence of character or number" << endl;
                break;
            case SPATIAL_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on keyboard layout" << endl;
                break;
            case DATE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on date" << endl;
                break;
            case YEAR_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on date" << endl;
                break;
            case LONG_PWD_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on date" << endl;
                break;
            case BRUTE_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password has a threath of bruteforce ";
                cout << "and created from repeatation of same character or number" << endl;
                break;
            case DICTIONARY_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password was detected in the dictionary ";
                cout << "and created from repeatation of same words" << endl;
                break;
            case DICT_LEET_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password was detected as leet and was found in the dictionary " << endl;
                cout << "and created from repeatation of same words" << endl;
                break;
            case SEQUENCE_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created from sequence of character or number " << endl;
                cout << "and created from repeatation of same characters or numbers" << endl;
                break;
            case SPATIAL_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on keyboard layout " << endl;
                cout << "and created from repeatation of same characters or numbers" << endl;
                break;
            case DATE_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on date " << endl;
                cout << "・Password is created from repeatation of same characters or numbers" << endl;
                break;
            case YEAR_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on year " << endl;
                cout << "and created from repeatation of same characters or numbers" << endl;
                break;
            case LONG_PWD_MATCH+MULTIPLE_MATCH:
                cout << "・" << "\"" << s << "\"" << " in password is created based on date" << endl;
                cout << "and created from repeatation of same characters or numbers" << endl;
                break;
            default: 
                break;
        }
        // Output length of fragile password and entropy
        cout << "   Length: " << p->Length << "/" << length << " Entropy: " << p->Entrpy << "/" << entropy_ << endl;
        p = p->Next;
    }
    ZxcvbnFreeInfo(info_);
}

void Checker_Zxcvbn::check_zxcbn_crack(){
    // Calculate log 10 and turn result into cracktime score
    double log = entropy_ * 0.301029996;
    int score = 0;
    string message;
    // 10^3=0, 10^6=1, 10^8=2, 10^10=3, 10^4=4
    if(log < 3){
        score = 0;
        message = "Password is very easy to be cracked";
    }else if(log < 6){
        score = 1;
        message = "Password is easy to be cracked";
    }else if(log < 8){
        score = 2;
        message = "Password is easy to be cracked with enough attempt";
    }else if(log < 10){
        score = 3;
        message = "Password is strong but could be cracked with enough attempt";
    }else if(log >= 10){
        score = 4;
        message = "Password is strong against crack";
    }
    // Output score
    cout << "\n" << endl;
    cout << "crack score: " << score << " (Scored in scale of 0-4)" <<endl;
    cout << "crack time: " << message << endl;
}