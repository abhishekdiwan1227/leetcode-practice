#include <iostream>
#include <vector>

class Solution {
public:
  int pivotIndex(std::vector<int> &nums) {
    if (nums.size() == 1)
      return 0;

    int sumLeft = 0;
    int sumRight = 0;

    for (int i = 1; i < nums.size(); i++) {
      sumRight += nums[i];
    }

    for (int i = 0; i < nums.size(); i++) {
      if (i == 0) {
        sumLeft = 0;
        sumRight = sumRight;
      } else {
        sumLeft += nums[i - 1];
        sumRight -= nums[i];
      }

      if (sumLeft == sumRight)
        return i;
    }

    return -1;
  }
};

int main() {
  std::vector<int> nums = {2, 1, -1};
  Solution s;
  std::cout << s.pivotIndex(nums) << std::endl;
  return 0;
}
