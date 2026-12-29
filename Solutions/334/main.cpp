#include <climits>
#include <iostream>
#include <vector>

class Solution {
public:
  bool increasingTriplet(std::vector<int> &nums) {
    if (nums.size() < 3)
      return false;

    int min1 = INT_MAX, min2 = INT_MAX;

    for (int x : nums) {
      if (x > min2)
        return true;
      if (x > min1)
        min2 = std::min(x, min2);
      min1 = std::min(x, min1);
    }

    return false;
  }
};

int main() {
  std::vector<int> nums = {20, 100, 10, 12, 5, 13};
  Solution s;
  std::cout << s.increasingTriplet(nums) << std::endl;
  return 0;
}
