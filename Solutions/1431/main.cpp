#include "iostream"
#include <vector>

class Solution {
public:
  std::vector<bool> kidsWithCandies(std::vector<int> &candies,
                                    int extraCandies) {
    std::vector<bool> res;

    int maxCandies = candies[0];
    for (std::vector<int>::const_iterator i = candies.cbegin();
         i != candies.cend(); i++) {
      int candy = *i;
      if (maxCandies < candy)
        maxCandies = candy;
    }

    for (std::vector<int>::const_iterator i = candies.cbegin();
         i != candies.cend(); i++) {
      int withExtraCandies = *i + extraCandies;
      res.push_back(withExtraCandies >= maxCandies);
    }

    return res;
  }
};

int main() {
  Solution s;
  std::vector<int> candies = {2, 3, 5, 1, 3};
  int extraCandies = 3;
  std::vector<bool> res = s.kidsWithCandies(candies, extraCandies);

  for (auto a : res) {
    std::cout << a << " ";
  }

  return 0;
}
