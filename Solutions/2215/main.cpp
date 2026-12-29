#include <iostream>
#include <unordered_set>
#include <vector>

class Solution {
public:
  std::vector<std::vector<int>> findDifference(std::vector<int> &nums1,
                                               std::vector<int> &nums2) {
    std::unordered_set<int> set1(nums1.begin(), nums1.end());
    std::unordered_set<int> set2(nums2.begin(), nums2.end());

    std::vector<std::vector<int>> answer;

    std::unordered_set<int> ans1;
    for (int x : nums1) {
      if (set2.find(x) == set2.end()) {
        ans1.insert(x);
      }
    }

    std::unordered_set<int> ans2;
    for (int x : nums2) {
      if (set1.find(x) == set1.end()) {
        ans2.insert(x);
      }
    }

    answer.push_back(std::vector<int>(ans1.begin(), ans1.end()));
    answer.push_back(std::vector<int>(ans2.begin(), ans2.end()));

    return answer;
  }
};

int main() {
  Solution s;

  std::vector<int> nums1 = {1, 2, 3};
  std::vector<int> nums2 = {2, 4, 6};

  std::vector<std::vector<int>> ans = s.findDifference(nums1, nums2);

  for (std::vector<int> outer : ans) {
    std::cout << "[";
    for (int x : outer) {
      std::cout << x << '\t';
    }
    std::cout << "]" << std::endl;
  }
  return 0;
}
