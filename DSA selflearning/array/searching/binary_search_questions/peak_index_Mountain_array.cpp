#include <iostream>
using namespace std;

int main() {
    int arr[] = {2, 4, 6, 8, 10, 8, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    int start = 1;           // start from 1 to avoid arr[mid - 1] out-of-bounds
    int end = n - 2;         // end at n-2 to avoid arr[mid + 1] out-of-bounds
    int peakIndex = -1;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1]) {
            peakIndex = mid;
            break;
        } else if (arr[mid] > arr[mid - 1]) {
            // Going up, peak must be on the right
            start = mid + 1;
        } else {
            // Going down, peak must be on the left
            end = mid - 1;
        }
    }

    if (peakIndex != -1) {
        cout << "Peak found at index: " << peakIndex << endl;
        cout << "Peak element: " << arr[peakIndex] << endl;
    } else {
        cout << "No peak found." << endl;
    }

    return 0;
}
