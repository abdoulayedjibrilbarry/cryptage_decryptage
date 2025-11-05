#include "XorCipher.h"

XorCipher::XorCipher(char k) : key(k) {}

std::string XorCipher::encrypt(const std::string& text) {
    std::string result = text;
    for (auto &c : result) c ^= key;
    return result;
}

std::string XorCipher::decrypt(const std::string& text) {
    return encrypt(text);
}
