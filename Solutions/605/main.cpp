#include "iostream"
#include <vector>

class Solution {
public:
  bool canPlaceFlower(std::vector<int> &flowerbed, int n) {
    bool placed = false;
    int remaining = n;

    for (int i = 0; i < flowerbed.size(); i++) {
      int prev = i == 0 ? 0 : flowerbed[i - 1];
      int next = i == flowerbed.size() - 1 ? 0 : flowerbed[i + 1];

      if (prev == 0 && next == 0 && flowerbed[i] != 1) {
        flowerbed[i] = 1;
        remaining--;
      }

      if (remaining == 0) {
        placed = true;
        break;
      }
    }

    return placed;
  }
};

int main() {
  Solution s;
  std::vector<int> flowerbed = {0, 0, 1, 0, 1};
  int n = 1;
  std::cout << s.canPlaceFlower(flowerbed, n);
  return 0;
}
