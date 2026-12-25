#include <iostream>

class Solution {
private:
  void reverse(std::string &s, int i, int j) {
    while (i <= j) {
      char temp = s[i];
      s[i++] = s[j];
      s[j--] = temp;
    }
  }

public:
  std::string reverseString(std::string s) {
    if (s.length() <= 1)
      return s;

    int i = 0, j = 0;
    while (j < s.length()) {
      if (i != j && s[j] == ' ' || j == s.length() - 1) {
        reverse(s, i, j - 1);
        i = j = j + 1;
      }
      if (s[j] != ' ') {
        j++;
      }
      if (s[i] == ' ' && s[j] == ' ')
        s.erase(i, 1);
    }

    while (s[0] == ' ')
      s.erase(0, 1);
    while (s[s.length() - 1] == ' ')
      s.erase(s.length() - 1, 1);

    reverse(s, 0, s.length() - 1);

    return s;
  }
};

int main() {
  Solution s;
  std::cout << s.reverseString("  Bob    Loves  Alice   ") << std::endl;
  return 0;
}
