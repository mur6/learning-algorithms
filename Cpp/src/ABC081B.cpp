#include <iostream>
#include <istream>
#include <ranges>
#include <vector>
#include <algorithm>
#include <bit>

int main() {
    std::istream& input = std::cin;
    int N;
    input >> N;
    std::vector<uint> nums(N);
    for (int i = 0; i < N; i++) {
        input >> nums[i];
    }
    std::vector<int> zero_nums(N);
    for (size_t i = 0; i < nums.size(); ++i) {
        zero_nums[i] = std::countr_zero(nums[i]);
    }
    // print all for debug
    // for (int i = 0; i < N; i++) {
    //     std::cout << zero_nums[i] << " ";
    // }
    // std::cout << std::endl;
    // min number of zero
    int min_zero = *std::min_element(std::begin(zero_nums), std::end(zero_nums));
    std::cout << min_zero << std::endl;
}
