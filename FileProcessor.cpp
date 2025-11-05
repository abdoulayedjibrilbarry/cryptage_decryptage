#include "FileProcessor.h"
#include <fstream>
#include <iostream>

void FileProcessor::processFile(const std::string& input,
                                const std::string& output,
                                ICipher& cipher,
                                bool encryptMode)
{
    std::ifstream fin(input);
    std::ofstream fout(output);

    if (!fin || !fout) {
        std::cerr << "Erreur lors de l'ouverture du fichier.\n";
        return;
    }

    std::string line;
    while (std::getline(fin, line)) {
        fout << (encryptMode ? cipher.encrypt(line) : cipher.decrypt(line)) << "\n";
    }
}
