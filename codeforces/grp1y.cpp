#include <iomanip>
#include <iostream>

int main() {
  long long a{}, b{}, c{}, d{};
  std::cin >> a >> b >> c >> d;

  long long result{((a % 100) * (b % 100) * (c % 100) * (d % 100)) % 100};

  std::cout << std::setw(2) << std::setfill('0') << result << '\n';

  return 0;
}
