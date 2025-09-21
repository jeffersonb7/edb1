#include <iostream>


unsigned long long fib_tail(unsigned int n,
                            unsigned long long a = 0,
                            unsigned long long b = 1) {
    if (n == 0) return a;            
    if (n == 1) return b;
    return fib_tail(n - 1, b, a + b); 
}

int main() {
    unsigned int n;
    std::cout << "Digite n para Fibonacci: ";
    std::cin >> n;

    std::cout << "Fib(" << n << ") = " << fib_tail(n) << "\n";
    return 0;
}
