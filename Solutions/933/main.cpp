#include <iostream>
#include <queue>

class RecentCounter {
private:
  std::queue<int> requests;

public:
  RecentCounter() { requests = std::queue<int>(); }

  int ping(int t) {
    int min = t - 3000;

    while (requests.front() < min)
      requests.pop();
    requests.push(t);

    return requests.size();
  }
};

int main() {
  RecentCounter *rc = new RecentCounter();
  std::cout << rc->ping(1) << std::endl;
  std::cout << rc->ping(100) << std::endl;
  std::cout << rc->ping(3001) << std::endl;
  std::cout << rc->ping(3002) << std::endl;
  return 0;
}
