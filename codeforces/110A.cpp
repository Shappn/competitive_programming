#include <iostream>

void solve() {
  int n{};
  std::cin >> n;

  if (n <= 0) {
    std::cout << "NO\n";
    return;
  }

  while (n != 0) {
    const int rem{n % 10};

    if (rem != 4 && rem != 7) {
      std::cout << "NO\n";
      return;
    }

    n /= 10;
  }

  std::cout << "YES\n";
}

int main() {
  solve();
  return 0;
}
