#include <iostream>
#include <vector>

class Solution {
public:
  int largestAltitude(std::vector<int> &gain) {
    int currAlt = 0, maxAlt = 0;
    for (std::vector<int>::iterator i = gain.begin(); i != gain.end(); i++) {
      currAlt += *i;
      if (currAlt > maxAlt)
        maxAlt = currAlt;
    }
    return maxAlt;
  }
};

int main() {
  std::vector<int> gain = {-4, -3, -2, -1, 4, 3, 2};
  Solution s;
  std::cout << s.largestAltitude(gain);
  return 0;
}
