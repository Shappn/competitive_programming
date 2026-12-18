#include <iostream>
#include <string>

void solve() {
  std::string ticket{};
  std::cin >> ticket;

  int firstSum{};
  int lastSum{};

  for (int i{0}; i < 3; ++i) {
    firstSum += ticket[i] - '0';
    lastSum += ticket[i + 3] - '0';
  }

  if (firstSum == lastSum)
    std::cout << "YES\n";
  else
    std::cout << "NO\n";
}

int main() {
  int t{};
  std::cin >> t;

  while (t--) {
    solve();
  }

  return 0;
}
