#include <iostream>

int binary_search_iterative(const int arr[], int size, int key) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == key)
            return mid;
        else if (arr[mid] < key)
            left = mid + 1;
        else
            right = mid - 1;
    }
    return -1;
}

int main() {
    int data[] = {1, 4, 7, 9, 12, 15};
    int size = sizeof(data) / sizeof(data[0]);
    int key = 9;

    std::cout << "Binary search (iterative) index: " << binary_search_iterative(data, size, key) << "\n";

    return 0;
}
