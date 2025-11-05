#include "CombinedCipher.h"

CombinedCipher::CombinedCipher(int shift, char key)
    : caesar(shift), xorCipher(key) {}

std::string CombinedCipher::encrypt(const std::string& text) {
    return xorCipher.encrypt(caesar.encrypt(text));
}

std::string CombinedCipher::decrypt(const std::string& text) {
    return caesar.decrypt(xorCipher.decrypt(text));
}
