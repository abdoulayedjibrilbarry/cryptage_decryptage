#include <iostream>
#include <memory>

#include "CaesarCipher.h"
#include "XorCipher.h"
#include "CombinedCipher.h"
#include "FileProcessor.h"

int main() {
    std::string inFile, outFile;
    int choix;

    std::cout << "Fichier source : ";
    std::cin >> inFile;

    std::cout << "Mode (1 = Cesar, 2 = XOR, 3 = Combine) : ";
    std::cin >> choix;

    std::cout << "Fichier destination : ";
    std::cin >> outFile;

    std::cout << "(1) Crypter ou (2) Decrypter ? ";
    int mode;
    std::cin >> mode;

    bool encrypt = (mode == 1);

    std::unique_ptr<ICipher> cipher;

    if (choix == 1) cipher = std::make_unique<CaesarCipher>(3);
    else if (choix == 2) cipher = std::make_unique<XorCipher>(42);
    else cipher = std::make_unique<CombinedCipher>(3, 42);

    FileProcessor::processFile(inFile, outFile, *cipher, encrypt);

    return 0;
}
