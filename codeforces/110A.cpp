#include <iostream>

void solve() {
  int n;
  std::cin >> n;
  while (n != 0) {
    int rem = n % 10;
    if (rem != 4 && rem != 7) {
      std::cout << "NO";
      return;
    }
    n /= 10;
  }
  std::cout << "YES";
}
int main() {
  solve();
  return 0;
}
