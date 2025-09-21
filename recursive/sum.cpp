#include <iostream>

long long soma_normal(int n) {
    if (n <= 0) return 0;          
    return n + soma_normal(n - 1); 
}

int main() {
    int n;
    std::cout << "Digite um número: ";
    std::cin >> n;

    std::cout << "Soma de 1 até " << n << " = " << soma_normal(n) << "\n";
    return 0;
}
