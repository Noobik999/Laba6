#include <iostream>
#include "functions_of_laba6.h"
int main() {
    int words = diffWordsCounter("Я загадывал желанье, я просил ещё воды воды");
    std::cout<<"Количество уникальных слов в тексте: "<<words;
    return 0;}