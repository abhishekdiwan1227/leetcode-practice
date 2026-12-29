#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
  int compress(std::vector<char> &chars) {
    if (chars.size() == 1)
      return 1;

    int i = 0, j = 0;
    int count = 0;
    int final = 0;
    char m = '\0';

    while (j < chars.size()) {
      m = chars[i];
      if (m == chars[j]) {
        count++;
        j++;
      } else {
        if (count == 1) {
          chars[final] = m;
          final++;
        } else {
          chars[i] = m;
          std::string countStr = std::to_string(count);
          chars[final] = m;
          for (int x = 0; x < countStr.size(); x++) {
            chars[final + x + 1] = countStr[x];
          }
          final = final + 1 + countStr.size();
        }
        count = 0;
        i = j;
        m = chars[i];
      }
    }

    if (count == 1) {
      chars[final] = m;
      final++;
    } else {
      chars[i] = m;
      std::string countStr = std::to_string(count);
      chars[final] = m;
      for (int x = 0; x < countStr.size(); x++) {
        chars[final + x + 1] = countStr[x];
      }
      final = final + 1 + countStr.size();
    }
    return final;
  }
};

int main() {
  Solution s;
  std::vector<char> chars = {'a', 'a'};
  std::cout << s.compress(chars) << std::endl;
  return 0;
}
