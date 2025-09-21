#include <iostream>

int linear_search(const int arr[], int size, int key) {
    for (int i = 0; i < size; ++i) {
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int main() {
    int data[] = {1, 4, 7, 9, 12, 15};
    int size = sizeof(data) / sizeof(data[0]);
    int key = 9;

    std::cout << "Linear search index: " << linear_search(data, size, key) << "\n";

    return 0;
}
