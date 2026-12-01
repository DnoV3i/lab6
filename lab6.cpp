#include <iostream>
#include <string>
using namespace std;

// Вариант 1
int countVowels(const string& text) {
    int count = 0;
    string vowels = "аеёиоуыэюяАЕЁИОУЫЭЮЯ";
    for (char c : text) {
        if (vowels.find(c) != string::npos) {
            count++;
        }
    }
    return count;
}

int countConsonants(const std::string& text) {
    int count = 0;
    string consonants = "бвгджзйклмнпрстфхцчшщБВГДЖЗЙКЛМНПРСТФХЦЧШЩ";
    for (char c : text) {
        if (consonants.find(c) != string::npos) {
            count++;
        }
    }
    return count;
}

int main() {


    return 0;
}
