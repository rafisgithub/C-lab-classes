#include <iostream>

inline bool isEven(int value) { return value % 2 == 0; }

int main() {
    int value;
    std::cout << "Enter an integer: ";
    if (!(std::cin >> value)) { std::cerr << "Invalid integer.\n"; return 1; }
    std::cout << (isEven(value) ? "Even.\n" : "Odd.\n");
}
