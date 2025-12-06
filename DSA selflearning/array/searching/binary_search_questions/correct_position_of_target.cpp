#include <iostream>
using namespace std;

int main() {
    int arr[8] = {1, 4, 6, 8, 10, 14, 16, 18};
    int n = 8;
    int target = 5;

    int start = 0;
    int end = n - 1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] == target) {
            cout << "Element found at index: " << mid << endl;
            return 0;
        }
        else if (arr[mid] < target) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    cout << "Element not found. It can be inserted at index: " << start << endl;
    return 0;
}
