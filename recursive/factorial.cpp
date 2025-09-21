#include <iostream>

unsigned long long factorial(unsigned int n) {

    if (n <= 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

int main() {
    unsigned int num;

    std::cout << "Enter a non-negative integer: ";
    std::cin >> num;

    std::cout << num << "! = " << factorial(num) << std::endl;
    return 0;
}


// #main, [f = ?]
// #fact, [a = 4, f = ?, ret = ?]
// #fact, [a = 3, f = ?, ret = ?]
// #fact, [a = 2, f = ?, ret = ?]
// #fact, [a = 1, f = ?, ret = ?]
// #fact, [a = 0, ret = 1]

// #main, [f = 24]
// #fact, [a = 4, f = 6, ret = 24]
// #fact, [a = 3, f = 2, ret = 6]
// #fact, [a = 2, f = 1, ret = 2]
// #fact, [a = 1, f = 1, ret = 1]
// #fact, [a = 0, ret = 1]