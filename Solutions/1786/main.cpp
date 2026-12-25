#include <iostream>

class Solution {
public:
  std::string mergeAlternately(std::string word1, std::string word2) {
    if (word1.length() == 0 && word2.length() == 0)
      return "";
    if (word1.length() == 0)
      return word2;
    if (word2.length() == 0)
      return word1;

    int len1 = word1.length(), len2 = word2.length();

    std::string merged;
    int i = 0, j = 0;
    while (i < len1 || j < len2) {
      if (i < len1)
        merged += word1[i];
      if (j < len2)
        merged += word2[j];
      i++;
      j++;
    }

    return merged;
  }
};

int main() {
  Solution s;
  std::cout << s.mergeAlternately("bxjegbjccjjxfnsi", "earbsgsofyw")
            << std::endl;
}
