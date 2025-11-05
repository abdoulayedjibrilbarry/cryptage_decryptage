
#ifndef COMBINEDCIPHER_H
#define COMBINEDCIPHER_H

#include "ICipher.h"
#include "CaesarCipher.h"
#include "XorCipher.h"

class CombinedCipher : public ICipher {
private:
    CaesarCipher caesar;
    XorCipher xorCipher;

public:
   CombinedCipher(int shift, char key) ;
    std::string encrypt(const std::string& text) override;
    std::string decrypt(const std::string& text) override;
};

#endif // COMBINEDCIPHER_H_INCLUDED
