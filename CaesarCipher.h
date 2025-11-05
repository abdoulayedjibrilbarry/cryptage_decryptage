

#ifndef CAESARCIPHER_H
#define CAESARCIPHER_H

#include "ICipher.h"

class CaesarCipher : public ICipher {
private:
    int shift;
    char shiftChar(char c, int s);

public:
    CaesarCipher(int s);
    std::string encrypt(const std::string& text) override;
    std::string decrypt(const std::string& text) override;
};




#endif // CAESARCIPHER_H_INCLUDED
