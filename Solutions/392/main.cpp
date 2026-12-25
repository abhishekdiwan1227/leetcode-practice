#include "iostream"

class Solution {
public:
  bool isSubsequence(std::string s, std::string t) {
    int i = 0, j = 0;
    while (i < s.length() && j < t.length()) {
      if (s[i] == t[j])
        i++;
      j++;
    }
    return i == s.length();
  }
};

int main() {

  Solution s;
  std::cout << s.isSubsequence("abc", "ahbgdc");
  return 0;
}
