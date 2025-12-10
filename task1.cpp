#include <iostream>
#include "functions_of_laba6.h"
int main () {
    std::vector<int> v = {6, 8, 1, 2, 3, 4, 5};
    std::cout<<"Введите значение, которое мы найдем по итератору из вектора, заданного выше : ";
    int el;
    std::cin>>el;
    if (std::find(v.begin(), v.end(),el) == v.end()) {
        std::cout<<"Вы ввели значение, которое отсутствует в векторе. Запустите программу заново";
        return 0;
    }

    std::vector<int>::iterator it = Find(v.begin(), v.end(), el);
    auto it2 = *it;
    std::cout<<"Найденный элемент по итератору: "<<it2;
    return 0;}