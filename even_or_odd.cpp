#include <iostream>
#include <string>

// Read an integer from the user and print whether it is "Even" or "Odd" using the modulo (%) operator.

int main() {
  int num;
  std::cin >> num;
  if (num % 2 == 0) {
    std::cout << "Even" << std::endl;
  } else {
    std::cout << "Odd" << std::endl;
  }
  return 0;
}
