/**
 * @file    checker_zxcvbn.cpp
 * @brief   Check entropy or get dictionary match from zxcvbn modules
 *
 * @author  Nanami Hardin
 * @date    2026-12-12
 * @version 1.0.0
 *
 * @copyright Copyright (c) 2026 Nanami Hardin
 */

#include "../include/checker_zxcvbn.h"
#include "../include/checker.h"
#include "../submodules/zxcvbn-c/zxcvbn.h"
#include <iostream>
#include <iomanip>

using namespace std;

/******************************************************************************
 * @fn      check_zxcbn_entropy
 * @brief   Calculate entropy using zxcvbn-c function
 * @param   None
 * @return  Caluculation result
 * @detail  Calculate entropy and set info_
 ******************************************************************************/
double Checker_Zxcvbn::check_zxcbn_entropy(){
    entropy_ = ZxcvbnMatch(c_, nullptr, &info_);

    return entropy_;
}

/******************************************************************************
 * @fn      check_zxcbn_dict
 * @brief   Output phrase,lenght, and entropy of password found matched in 
 *          dictionary
 * @param   None
 * @return  void
 * @detail  zxcbn will find a match inside the password from its dictionary and 
 *          return each phrase
 ******************************************************************************/
void Checker_Zxcvbn::check_zxcbn_dict(){
    ZxcMatch_t *p; /* ZxcMatch_t pointer */
    const int length = password_.length(); /* Password length */

    p = info_;
    
    while(p) {
        int n;
        string s;

        // Make char found into one string
        for(n = 0; n < p->Length; ++n) {
            s += *c_;
            c_++;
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
        cout << fixed;
        cout << "   Length: " << p->Length << "/" << length << " Entropy: " << setprecision(1) << p->Entrpy << "/" << entropy_ << endl;
        p = p->Next;
    }
}

/******************************************************************************
 * @fn      check_zxcbn_crack
 * @brief   Output cracktime score from log10 calculation
 * @param   None
 * @return  void
 * @detail  Score is based on following criteria
 *          10^3=0, 10^6=1, 10^8=2, 10^10=3, 10^4=4
 ******************************************************************************/
void Checker_Zxcvbn::check_zxcbn_crack(){
    double log; /* log10 result */
    int score = 0; /* score */
    string message; /* output message */

    log = entropy_ * 0.301029996;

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