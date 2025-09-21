#include <iostream>

// Tail-recursive helper with accumulator
unsigned long long factorial_tail(unsigned int n, unsigned long long acc = 1) {
    if (n <= 1) {
        return acc;
    }

    return factorial_tail(n - 1, acc * n);
}

int main() {
    unsigned int num;
    std::cout << "Enter a non-negative integer: ";
    std::cin >> num;

    std::cout << num << "! = " << factorial_tail(num) << std::endl;
    return 0;
}

// #main, []
// #fact, [n=4, ret=?]
// #tail_fact, [n=4, a=1, ret=?]
// #tail_fact, [n=3, a=4, ret=?]
// #tail_fact, [n=2, a=12, ret=?]
// #tail_fact, [n=1, a=24, ret=?]
// #tail_fact, [n=0, a=24, ret=24]


// #fact, [n=4, ret=24]
// #tail_fact, [n=4, a=1, ret=24]
// #tail_fact, [n=3, a=4, ret=24]
// #tail_fact, [n=2, a=12, ret=24]
// #tail_fact, [n=1, a=24, ret=24]
// #tail_fact, [n=0, a=24, ret=24]