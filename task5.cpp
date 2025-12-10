#include <iostream>
#include "functions_of_laba6.h"
int main() {
    std::vector<std::string> phrase = uniqueWords("Мы сушка почти у самой цели сушка, самолёт шина вперёд летит шина");
    std::cout<<"Уникальные слова: ";
    for (auto i : phrase) {
        std::cout<<i<<" ";
    }
    return 0;}