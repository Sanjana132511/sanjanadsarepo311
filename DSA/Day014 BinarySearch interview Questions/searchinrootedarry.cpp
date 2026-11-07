#include <iostream>
#include <vector>
using namespace std;

int getPivot(vector<int>& arr, int n) {
    int s = 0;
    int e = n - 1;

    while (s < e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] >= arr[0]) {
            s = mid + 1;
        } else {
            e = mid;
        }
    }

    return s;
}

int BinarySearch(vector<int>& arr, int s, int e, int key) {
    while (s <= e) {
        int mid = s + (e - s) / 2;

        if (arr[mid] == key) {
            return mid;
        }

        if (key > arr[mid]) {
            s = mid + 1;
        } else {
            e = mid - 1;
        }
    }

    return -1;
}

int findPosition(vector<int>& arr, int n, int k) {
    int pivot = getPivot(arr, n);

    if (k >= arr[pivot] && k <= arr[n - 1]) {
        return BinarySearch(arr, pivot, n - 1, k);
    } else {
        return BinarySearch(arr, 0, pivot - 1, k);
    }
}

int main() {
    vector<int> arr = {7, 9, 1, 2, 3};
    int k = 2;

    cout << "Position = " << findPosition(arr, arr.size(), k); //o/p: postion 3 

    return 0;
}