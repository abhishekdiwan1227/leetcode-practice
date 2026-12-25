#include <iostream>
#include <vector>

class Solution {
public:
  std::vector<int> productExceptSelf(std::vector<int> &nums) {
    if (nums.size() < 1)
      return {nums};

    int size = nums.size();

    std::vector<int> ans(size);
    std::vector<int> pre(size);
    std::vector<int> post(size);

    // pre
    pre[0] = nums[0];
    for (int i = 1; i < nums.size(); i++) {
      pre[i] = pre[i - 1] * nums[i];
    }

    // post
    post[size - 1] = nums[nums.size() - 1];
    for (int i = nums.size() - 2; i >= 0; i--) {
      post[i] = post[i + 1] * nums[i];
    }

    // ans
    for (int i = 0; i < size; i++) {
      if (i == 0)
        ans[i] = post[i + 1];
      else if (i == size - 1)
        ans[i] = pre[i - 1];
      else
        ans[i] = pre[i - 1] * post[i + 1];
    }

    return ans;
  }
};

int main() {
  Solution s;
  std::vector<int> nums = {-1, 1, 0, -3, 3};
  std::vector<int> ans = s.productExceptSelf(nums);
  for (int i : ans) {
    std::cout << i << '\t';
  }
  std::cout << std::endl;
  return 0;
}
