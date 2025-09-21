#include <iostream>

long long soma_tail(int n, long long acc = 0) {
    if (n <= 0) return acc;         
    return soma_tail(n - 1, acc + n);
}

int main() {
    int n;
    std::cout << "Digite um número: ";
    std::cin >> n;

    std::cout << "Soma de 1 até " << n << " = " << soma_tail(n) << "\n";
    return 0;
}
