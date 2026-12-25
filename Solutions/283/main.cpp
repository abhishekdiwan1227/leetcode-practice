#include <iostream>
#include <vector>

class Solution {
public:
  void moveZeros(std::vector<int> &nums) {
    if (nums.size() == 1)
      return;

    int k = 0;
    for (int i = 0; i < nums.size(); i++) {
      if (nums[i] != 0) {
        nums[k] = nums[i];
        k++;
      }
    }

    for (int i = k; i < nums.size(); i++) {
      nums[i] = 0;
    }
  }
};

int main() {
  Solution s;
  std::vector nums = {0, 1, 0, 3, 12};
  s.moveZeros(nums);

  for (auto a : nums)
    std::cout << a << " ";
  return 0;
}
