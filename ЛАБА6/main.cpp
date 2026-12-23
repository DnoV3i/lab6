#include <iostream>
#include "frequency.h"
using namespace std;

int main() {
    string text = "helloworld";
    auto result = countLetters(text);

    for (auto p : result) {
        cout << p.first << ": " << p.second << endl;
    }

    return 0;
}