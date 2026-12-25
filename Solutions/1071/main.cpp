#include <iostream>

class Solution {
public:
  std::string gcdOfString(std::string str1, std::string str2) {
    std::string divisor = str1.length() < str2.length() ? str1 : str2;
    int divLen = divisor.length();

    while (divLen)
      if (isDivisible(str1, divisor) && isDivisible(str2, divisor))
        break;
      else {
        divisor = divisor.substr(0, divisor.length() - 1);
        divLen--;
      }

    return divisor;
  }

private:
  bool isDivisible(std::string str, std::string base) {
    if (str.length() % base.length() != 0)
      return false;

    if (str == base) return true;

    int k = str.length() / base.length();

    std::string joined = "";

    for (int i = 0; i < k; i++) {
      joined = joined + base;
    }

    return joined == str;
  }
};

int main() {
  Solution s;
  std::cout << s.gcdOfString("ABCABCABC", "ABC") << std::endl;
  return 0;
}
