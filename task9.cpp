#include <iostream>
#include "functions_of_laba6.h"
int main() {
    std::list<int> nums = {1, 5, 4, -3, 9, -2, 0};
    Sort(nums);
    for (int i : nums) {
        std::cout<<i<<" ";
    }
    return 0;}