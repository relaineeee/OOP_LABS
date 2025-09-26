#include <iostream>
#include "remove_vowels.h"

int main() {
    std::string input;
    std::cout << "Enter your string: ";
    std::getline(std::cin, input);

    std::string res = remove_vowels(input);

    if (res.empty()) {
        std::cerr << "Error: empty result" << std::endl;
        return 1;
    }

    std::cout << "Result: " << res << std::endl;
    return 0;
}
