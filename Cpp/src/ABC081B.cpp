#include <iostream>
#include <istream>
#include <sstream>
#include <ranges>
#include <vector>
#include <bit>

int main() {
    std::istream& input = std::cin;
    int N;
    input >> N;
    std::vector<uint> nums(N);
    for (int i = 0; i < N; i++) {
        input >> nums[i];
    }
    // for (int i = 0; i < N; i++) {
    //     std::cout << nums[i] << " ";
    // }
    int count = 0;
    std::vector<int> zero_nums(N);
    // use std::ranges::views::zip
    for (auto &&[n, zero_num] : std::views::zip(nums, zero_nums)) {
        zero_num = std::countr_zero(n);
    }
    // print all for debug
    // for (int i = 0; i < N; i++) {
    //     std::cout << zero_nums[i] << " ";
    // }
    // min number of zero
    int min_zero = *std::min_element(std::begin(zero_nums), std::end(zero_nums));
    std::cout << min_zero << std::endl;
}
