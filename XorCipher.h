#ifndef XORCIPHER_H_INCLUDED
#define XORCIPHER_H_INCLUDED


#include "ICipher.h"

class XorCipher : public ICipher {
private:
    char key;

public:
    XorCipher(char key) ;
    std::string encrypt(const std::string& text) override;
    std::string decrypt(const std::string& text) override;
};



#endif // XORCIPHER_H_INCLUDED
