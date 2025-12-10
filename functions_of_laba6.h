#ifndef LABA6_FUNCTIONS_OF_LABA6_H
#define LABA6_FUNCTIONS_OF_LABA6_H
#include <iostream>
#include<list>
#include <map>

//Функция для 1 задания
std::vector<int>::iterator Find(std::vector<int>::iterator first, std::vector<int>::iterator last, int el) {
    for (auto i = first; i != last ; i++) {
        if (*i == el) {
            return i;
        }
    }
    return last;
}

//Функция для 2 задания
std::vector<int>::iterator findInSorted(std::vector<int>::iterator first, std::vector<int>::iterator last, int el) {
    return Find(first, last, el);
}

//Функция для 3 задания
int wordsCounter(const std::string& str) {
    int words = 0;
    for (int it = 0; it < str.length(); it++) {
        if ((str[it] == ' ' or str[it] == '.' or str[it] == ',') and (str[it++] != ',' or str[it++] != ' ' or str[it++] != '.')) {
            words++;
        }
    }
    if (str[str.length()-1] != '.') {
        words++;
    }
    return words;
}

//Функция для 4 задания
std::map<std::string, int> wordsMapCounter(const std::string& phrase) {
    std::map<std::string, int> words;
    std::string word;
    for (char i : phrase) {
        if ((i != ' ') and (i != '.') and (i != ',')) {
            word = word + i;
        }
        else if (!word.empty()) {
                words[word]++;
                word.clear();
            }
    }
    words[word]++;
    return words;
}

//Функция для 5 задания
std::vector<std::string> uniqueWords(const std::string& str) {
    std::vector<std::string> v;
    std::map<std::string, int> words = wordsMapCounter(str);
    for (auto pair : words) {
        if (pair.second == 1) {
            v.push_back(pair.first);
        }
    }
    return v;
}

//Функция для 6 задания
int diffWordsCounter(const std::string& str) {
    std::vector<std::string> v = uniqueWords(str);
    return v.size();
    //В задании 6 нужно найти уникальные слова в предложении, но в качестве разделителя слов указана точка => нужно просто посчитать уникальные слова
}
//Функция для 7 задания
std::list<int> reverseNum(const std::list<int>& nums) {
    std::list<int> reversed_nums;
    for (auto i = nums.begin(); i != nums.end(); i++) {
        reversed_nums.push_back((*i)*-1);
        reversed_nums.push_back(*i);
    }
    return reversed_nums;
}

//Функция для 8 задания
void plusesDeleter(std::vector<int>& vec) {
    for (int i = 0; i < vec.size(); i++) {
 //       std::cout<<*i<<" ";
        if (vec[i] > 0) {

            vec.erase(vec.begin()+i);
            i--;
        }
    }
}

//Функция для 9 задания
void Sort(std::list<int>& vec) {
    std::list<int> new_vec;
    while (!vec.empty()) {
        auto maxx = std::max_element(vec.begin(), vec.end());
        new_vec.push_back(*maxx);
        vec.erase(maxx);
    }
    for (int i : new_vec) {
        vec.push_back(i);
    }
}
#endif //LABA6_FUNCTIONS_OF_LABA6_H