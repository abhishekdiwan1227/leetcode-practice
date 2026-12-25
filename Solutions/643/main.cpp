#include <iostream>
#include <vector>

class Solution {
private:
  int subarraySum(std::vector<int> &nums, int i, int j) {
    int sum = 0;
    for (; i <= j; i++)
      sum += nums[i];
    return sum;
  }

public:
  double findMaxAverage(std::vector<int> &nums, int k) {
    if (nums.size() == 1)
      return nums[0];
    int i = 0;
    int j = i + k - 1;
    int arrSum = subarraySum(nums, i, j);

    int subSum = arrSum;
    for (i = 1; j < nums.size(); i++) {
      j = i + k - 1;
      subSum = subSum - nums[i - 1] + nums[i + k - 1];
      if (subSum > arrSum)
        arrSum = subSum;
    }

    return (double)arrSum / k;
  }
};

int main() {
  Solution s;
  std::vector<int> nums = {0, 4, 0, 3, 2};
  std::cout << s.findMaxAverage(nums, 1) << std::endl;
  return 0;
}
