#include <iostream>
#include <vector>
#include <string>
using namespace std;

int linearSearch(const vector<int>& arr, int key) {
    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == key) return i;
    }
    return -1;
}

int binarySearch(const vector<int>& arr, int key) {
    int left = 0;
    int right = arr.size() - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == key) return mid;
        if (arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int binaryToDecimal(const string& bin) {
    int result = 0;
    for (char c : bin) {
        result = result * 2 + (c - '0');
    }
    return result;
}

int main() {
    vector<int> arr = { 1, 3, 5, 7, 9, 11 };
    int key1 = 7;
    int key2 = 9;

    cout << "Linear search result: " << linearSearch(arr, key1) << endl;
    cout << "Binary search result: " << binarySearch(arr, key2) << endl;

    string binNum = "101101";
    cout << "Binary to decimal: " << binaryToDecimal(binNum) << endl;

    return 0;
}
