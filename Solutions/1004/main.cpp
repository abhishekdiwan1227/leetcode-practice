#include <iostream>
#include <vector>

class Solution {
public:
  int longestOnes(std::vector<int> &nums, int k) {
    int max = 0;
    int localMax = 0;

    for (int x : nums) {
      if (x == 1) {
        localMax++;
      } else {
        max = std::max(localMax, max);
      }
    }

    return max;
  }
};

int main() { return 0; }
