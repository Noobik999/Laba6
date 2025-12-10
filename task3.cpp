#include <iostream>
#include "functions_of_laba6.h"
int main() {
    std::string phrase;
    std::cout<<"Введите фразу, в которой мы посчитаем слова, если в вашей фразе есть запятые, проверьте, что после них нет пробела, иначе программа сработает неверно: ";
    std::getline(std::cin, phrase);

    int words = wordsCounter(phrase);
    std::cout<<"Количество слов в вашей фразе: "<<words;

    return 0;}