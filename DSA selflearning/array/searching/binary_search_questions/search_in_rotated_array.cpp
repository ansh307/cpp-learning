#include <iostream>
using namespace std;

int main() {
    int arr[] = {8, 10, 15, 1, 2, 3, 5};  // Rotated sorted array
    int n = sizeof(arr) / sizeof(arr[0]);

    int start = 0;
    int end = n - 1;
    int target = 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            cout << "Element is present at index " << mid << endl;
            return 0;
        }

        // Left part is sorted
        else if (arr[mid] >= arr[0]) {
            if (arr[start] <= target && arr[mid] > target) {
                end = mid - 1;
            } else {
                start = mid + 1;
            }
        }  
        else {
            if (arr[mid] < target  && arr[end] >= target) {
                start = mid + 1;
            } else {
                end = mid - 1;
            }
        }
    }

    cout << "Element not found" << endl;
    return 0;
}
