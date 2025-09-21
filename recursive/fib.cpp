#include <iostream>

unsigned long long fib_normal(unsigned int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib_normal(n - 1) + fib_normal(n - 2);
}

int main() {
    unsigned int n;
    std::cout << "Digite n para Fibonacci: ";
    std::cin >> n;

    std::cout << "Fib(" << n << ") = " << fib_normal(n) << "\n";
    return 0;
}
