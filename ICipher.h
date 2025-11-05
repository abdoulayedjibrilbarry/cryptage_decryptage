
#ifndef ICIPHER_H
#define ICIPHER_H

#include <string>

class ICipher {
public:
    virtual std::string encrypt(const std::string& text) = 0;
    virtual std::string decrypt(const std::string& text) = 0;
    virtual ~ICipher() {}
};




#endif // ICIPHER_H_INCLUDED
