#include <iostream>

int main() {
  std::ios::sync_with_stdio(false);
  std::cin.tie(0);
  std::cout.tie(0);
  int a, b, c, d;
  std::cin >> a >> b >> c >> d;
  int mul = a * b * c * d;

  std::cout << mul % 100;
}
