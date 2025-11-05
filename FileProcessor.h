


#ifndef FILEPROCESSOR_H
#define FILEPROCESSOR_H

#include <string>
#include "ICipher.h"

class FileProcessor {
public:
    static void processFile(const std::string& input,
                            const std::string& output,
                            ICipher& cipher,
                            bool encryptMode) ;
};


#endif // FILEPROCESSOR_H_INCLUDED
