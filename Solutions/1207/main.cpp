#include <iostream>
#include <unordered_map>
#include <unordered_set>
#include <utility>
#include <vector>

class Solution {
public:
  bool uniqueOccurrences(std::vector<int> &arr) {
    if (arr.size() == 1)
      return true;

    std::unordered_map<int, int> occurrences;

    for (int x : arr) {
      if (occurrences.find(x) != occurrences.end()) {
        occurrences[x] = occurrences[x] + 1;
      } else {
        occurrences[x] = 1;
      }
    }

    std::unordered_set<int> vals;
    for (std::pair<int, int> pair : occurrences) {
      vals.insert(pair.second);
    }

    return occurrences.size() == vals.size();
  }
};

int main() {
  Solution s;
  std::vector<int> arr = {1, 2, 2, 1, 1, 3, 3};
  std::cout << s.uniqueOccurrences(arr);
  return 0;
}
