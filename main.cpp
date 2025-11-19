#include <iostream>
#include "sha256.cpp"
#include "sha256.h"

int main()
{
    std::string hash_str = "Testing input for the SHA256. Hash will be produced from this string.";
    
    SHA256 sha256;
    std::string out_hash = sha256.digest(hash_str);

    std::cout << "\nSHA-256 input str: \n" << hash_str << "\nis: \n" << out_hash << std::endl;

    return 0;
}