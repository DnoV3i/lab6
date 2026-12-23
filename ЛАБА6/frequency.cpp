#include "frequency.h"

std::map<char, int> countLetters(const std::string& text) {
    std::map<char, int> freq;

    for (char c : text) {
        freq[c]++;
    }

    return freq;
}