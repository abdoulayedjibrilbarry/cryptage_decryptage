#include "CaesarCipher.h"
#include <cctype>

CaesarCipher::CaesarCipher(int s) : shift(s) {}

char CaesarCipher::shiftChar(char c, int s) {
    if (isalpha(c)) {
        char base = (isupper(c) ? 'A' : 'a');
        return (c - base + s + 26) % 26 + base;
    }
    return c;
}

std::string CaesarCipher::encrypt(const std::string& text) {
    std::string result = text;
    for (auto &c : result) c = shiftChar(c, shift);
    return result;
}

std::string CaesarCipher::decrypt(const std::string& text) {
    std::string result = text;
    for (auto &c : result) c = shiftChar(c, -shift);
    return result;
}
