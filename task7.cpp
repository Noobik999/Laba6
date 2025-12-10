#include <iostream>
#include <list>
#include "functions_of_laba6.h"
int main() {
    std::list<int> nums = {1, 5, -4};
    std::list<int> reversed = reverseNum(nums);
    for (int i : reversed) {
        std::cout<<i<<" ";
    }
}