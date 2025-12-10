#include <iostream>
#include "functions_of_laba6.h"
int main() {
    std::vector<int> v = {23, -7, 5, 61, 0, -8, -9, 0, 10, 23, -7};
    plusesDeleter(v);
    for (int i : v) {
        std::cout<<i<<" ";
    }
    return 0;
}