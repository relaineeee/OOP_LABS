#include "remove_vowels.h"

std::string remove_vowels(const std::string& input) {

    std::string res;
    for (char c : input) {
        char low = c;
        if (c >= 'A' && c <= 'Z') {
            low = c + ('a' - 'A');
        }

        if (low != 'a' && low != 'e' && low != 'i' && low != 'o' && low != 'u' && low != 'y') {
            res += c;
        }
    }

    return res;
}
