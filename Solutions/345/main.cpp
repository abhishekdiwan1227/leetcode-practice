#include "iostream"
#include <set>
#include <vector>

class Solution {
private:
  std::set<char> vowels = {'a', 'e', 'i', 'o', 'u', 'A', 'E', 'I', 'O', 'U'};

public:
  std::string reverseVowels(std::string s) {
    if (s.length() == 0)
      return "";
    if (s.length() == 1)
      return s;

    int i = 0, j = s.length() - 1;
    while (i < j) {
      if (vowels.find(s[i]) != vowels.end() &&
          vowels.find(s[j]) != vowels.end()) {
            char temp = s[i];
            s[i++] = s[j];
            s[j--] = temp;
      }
      if (vowels.find(s[i]) == vowels.end()) {
        i++;
      }
      if (vowels.find(s[j]) == vowels.end()) {
        j--;
      }
    }

    return s;
  }
};

int main() {
  //	            i	  j
  std::string s = "jIceCreAm";
  Solution sol;
  sol.reverseVowels(s);
  return 0;
}
