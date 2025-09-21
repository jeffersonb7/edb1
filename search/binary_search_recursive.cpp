#include <iostream>

int binary_search_recursive(const int arr[], int left, int right, int key) {
    if (left > right) return -1; // base case: not found

    int mid = left + (right - left) / 2;

    if (arr[mid] == key)
        return mid;
    else if (arr[mid] < key)
        return binary_search_recursive(arr, mid + 1, right, key);
    else
        return binary_search_recursive(arr, left, mid - 1, key);
}

int main() {
    int data[] = {1, 4, 7, 9, 12, 15};
    int size = sizeof(data) / sizeof(data[0]);
    int key = 9;

    std::cout << "Binary search (recursive) index: " << binary_search_recursive(data, 0, size - 1, key) << "\n";

    return 0;
}
