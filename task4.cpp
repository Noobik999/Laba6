#include <iostream>
#include "functions_of_laba6.h"
int main() {
    std::map<std::string, int> words = wordsMapCounter("За окном идёт стройка, работает кран и работает кран");
    for (auto pair: words) {
        std::cout<<pair.first<<" - "<<pair.second<<std::endl;
    }
    return 0;
}